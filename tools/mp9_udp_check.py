"""Compare host UDP with the fixed MP9 browser controls, without logging addresses."""
import os
import socket
import subprocess
import sys
import time


def check(host, port):
    ip = socket.gethostbyname(host)
    interface = 'unknown'
    if sys.platform == 'darwin':
        route = subprocess.run(['route', '-n', 'get', ip], capture_output=True, text=True)
        for line in route.stdout.splitlines():
            if line.strip().startswith('interface:'):
                interface = line.split(':', 1)[1].strip()
    if port == 53:
        request = os.urandom(2) + bytes.fromhex('01000001000000000000076578616d706c6503636f6d0000010001')
    else:
        request = bytes.fromhex('000100002112a442') + os.urandom(12)
    with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as sock:
        sock.settimeout(6)
        sock.connect((ip, port))
        start = time.monotonic()
        sock.send(request)
        reply = sock.recv(4096)
        elapsed = round((time.monotonic() - start) * 1000)
    if port == 53:
        valid = (len(reply) > len(request) and reply[:2] == request[:2]
                 and reply[12:len(request)] == request[12:] and reply[2] & 128
                 and not reply[3] & 15 and int.from_bytes(reply[6:8], 'big') > 0)
    else:
        valid = (reply[:2] == b'\x01\x01' and reply[4:20] == request[4:]
                 and len(reply) == 20 + int.from_bytes(reply[2:4], 'big'))
    print(host, interface, 'ok' if valid else 'invalid', elapsed, 'ms')
    return valid


if __name__ == '__main__':
    passed = True
    for target, service in [('1.1.1.1', 53), ('stun.l.google.com', 19302), ('stun.cloudflare.com', 3478)]:
        try:
            passed &= check(target, service)
        except OSError as error:
            print(target, type(error).__name__)
            passed = False
    sys.exit(0 if passed else 1)
