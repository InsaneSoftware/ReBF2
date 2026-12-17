"""Two-seat WebTransport room. Only loopback HTTPS, no host UDP forwarding."""
import asyncio
import datetime as dt
import ipaddress
import json
import os
from pathlib import Path
import secrets
import tempfile

from aioquic.asyncio import QuicConnectionProtocol, serve
from aioquic.h3.connection import H3_ALPN, H3Connection
from aioquic.h3.events import DatagramReceived, HeadersReceived, DataReceived
from aioquic.quic.configuration import QuicConfiguration
from aioquic.quic.events import ProtocolNegotiated, ConnectionTerminated
from cryptography import x509
from cryptography.hazmat.primitives import hashes
from cryptography.hazmat.primitives.asymmetric import ec
from cryptography.x509.oid import NameOID

seats = {}
tokens = {('/' + secrets.token_urlsafe(32)).encode(): i for i in (1, 2)}


class Room(QuicConnectionProtocol):
    http = seat = stream = None

    def disconnect(self):
        if seats.get(self.seat) is self:
            del seats[self.seat]
            print('left', self.seat, flush=True)

    def quic_event_received(self, event):
        if isinstance(event, ProtocolNegotiated):
            self.http = H3Connection(self._quic, enable_webtransport=True)
        if isinstance(event, ConnectionTerminated):
            self.disconnect()
        if not self.http:
            return
        for item in self.http.handle_event(event):
            if isinstance(item, HeadersReceived):
                headers = dict(item.headers)
                seat = tokens.get(headers.get(b':path'))
                origin = headers.get(b'origin', b'')
                if (not seat or self.seat or seat in seats or
                        not origin.startswith(b'http://127.0.0.1:') or
                        not origin[17:].isdigit() or
                        headers.get(b':method') != b'CONNECT' or
                        headers.get(b':protocol') != b'webtransport'):
                    self.http.send_headers(item.stream_id, [(b':status', b'403')], end_stream=True)
                    continue
                self.seat, self.stream = seat, item.stream_id
                seats[seat] = self
                self.http.send_headers(self.stream, [(b':status', b'200'),
                    (b'sec-webtransport-http3-draft', b'draft02')])
                print('joined', seat, flush=True)
            elif isinstance(item, DataReceived) and item.stream_id == self.stream and item.stream_ended:
                self.disconnect()
            elif isinstance(item, DatagramReceived) and item.stream_id == self.stream:
                if seats.get(self.seat) is not self or not 8 <= len(item.data) <= 1008:
                    continue
                peer = seats.get(3 - self.seat)
                if peer:
                    peer.http.send_datagram(peer.stream, item.data)
                    peer.transmit()


async def main():
    key = ec.generate_private_key(ec.SECP256R1())
    name = x509.Name([x509.NameAttribute(NameOID.COMMON_NAME, '127.0.0.1')])
    now = dt.datetime.now(dt.timezone.utc)
    cert = (x509.CertificateBuilder().subject_name(name).issuer_name(name)
            .public_key(key.public_key()).serial_number(x509.random_serial_number())
            .not_valid_before(now - dt.timedelta(minutes=5)).not_valid_after(now + dt.timedelta(days=2))
            .add_extension(x509.SubjectAlternativeName([x509.IPAddress(ipaddress.ip_address('127.0.0.1'))]), False)
            .sign(key, hashes.SHA256()))
    config = QuicConfiguration(is_client=False, alpn_protocols=H3_ALPN, max_datagram_frame_size=65536)
    config.certificate, config.private_key = cert, key
    server = await serve('127.0.0.1', 0, configuration=config, create_protocol=Room)
    port = server._transport.get_extra_info('sockname')[1]
    os.makedirs('build', exist_ok=True)
    with tempfile.TemporaryDirectory(dir='build', prefix='room-') as folder:
        for token, seat in tokens.items():
            data = dict(seat=seat, url=f'https://127.0.0.1:{port}'+token.decode(),
                        hash=list(cert.fingerprint(hashes.SHA256())))
            (Path(folder) / f'{seat}.json').write_text(json.dumps(data))
        print(folder, flush=True)
        try:
            await asyncio.Event().wait()
        finally:
            server.close()


if __name__ == '__main__':
    try:
        asyncio.run(main())
    except KeyboardInterrupt:
        pass
