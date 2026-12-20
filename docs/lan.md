# Local multiplayer

## Download edition (play.bat or play.sh)

Use the same build and Battlefield 2 1.50 assets on both computers. Connect them to the same trusted private IPv4 LAN. Internet access is optional for local games.

1. Start the launcher on each machine and sign in as LocalPlayer.
2. Host selects Multiplayer → Create Local, adds a map to the rotation and starts the server. Try Dalian Plant, Conquest, 64 players. Keep the host running.
3. Visitors open Multiplayer → Join Local. Leave the list open while the host loads. Select the room when it appears and click Join Server. The visitor page restarts and BF2 connects automatically.
4. Click Join Game, select a team and spawn point, then Done. Check both names with Tab. Visitors can use F8 to leave and return to the launcher menu. Closing the host ends the session.

The launcher uses local WebSocket and native UDP. Allow Node.js on private networks. The host needs UDP 47862 free. Only one host can listen per machine. A guest Wi-Fi network, blocked subnet broadcasts or a VPN can prevent discovery. Check these first if the list stays empty. The launcher does not discover original Windows servers. Use only trusted networks, as LAN packets are not encrypted.

## Join Internet in the download edition

Select a compatible server in Multiplayer → Join Internet. The launcher checks the selected address and ports against a fresh bflist.io list before opening native UDP sockets. No Wisp URL is needed. Online accounts, server passwords, custom mods and anti-cheat software are not supplied by the launcher.

Join Server starts a fresh BF2 instance in the same tab with the compiled engine. The first reply indicator confirms only that the game port responded. BF2 still needs to complete the handshake and load the map.

When prompted, choose Skip or enter your own 20-character BF2 serial with or without hyphens. The five visible boxes advance after four characters each. You can paste the full serial into any box. ReBF2 normalizes the serial to uppercase and formats the virtual registry entry using the [BF2 manual repair instructions on EA Forums](https://forums.ea.com/discussions/battlefield-franchise-discussion-en/battlefield-2-invalid-cd-key/6002912). Do not enter a registry prefix. Enter and Continue submit it to the local game Worker. Escape skips it. Use this only in your trusted local download and with a server you trust. Do not share your value or include it in a bug report. The launcher does not save it in the profile, browser storage or server list. The original game handles network verification. With diagnostics enabled, the first successful registry data read is logged without its contents. This confirms local delivery only. Server acceptance still requires a valid license.

For connection diagnostics, run `BF2_JOIN_LOG=1 ./play.sh` or set `BF2_JOIN_LOG=1` in the same Windows command prompt before running `play.bat`. The launcher prints elapsed milliseconds, directory flags, UDP port numbers, packet sizes, OS errors and cumulative sent/received counts per port on socket release. Packet logs are sampled. The diagnostic output excludes packet contents and credentials. A successful send only confirms local submission. Zero replies cannot distinguish network loss from a silent server policy. Ranked and anti-cheat flags describe the directory entry and do not explain a disconnect.

Use Disconnect to leave a match. Press F8 to cancel or return to the list with the same selection. If you leave abruptly the remote server can keep your name in the roster briefly. Wait for it to disappear before rejoining.

## Website edition (WebRTC without a directory)

1. Host signs in as LocalPlayer, chooses Multiplayer → Create Local → Continue to map setup and starts a server. For the largest layout choose Conquest and a 64-player map such as Dalian Plant. Wait until the host finishes loading and enters the map.
2. Visitor chooses Multiplayer → Join Local → Pair manually. The page restarts. Copy the offer and send it privately to the host.
3. Host returns to the menu with Esc if needed, presses F7 and pastes the offer into Visitor offer. Click Make answer and send the complete answer back privately. The visitor pastes it into Host answer and clicks Connect within two minutes. Repeat for each visitor. Pairing text can contain network addresses.
4. Visitor signs in with the paired profile (Bravo, then Player3 through Player64), chooses Multiplayer → Join Local → Update Server List, selects the host and clicks Join Server. After loading, click Join Game. Pick a team and a white spawn point, then click Done.
5. Press Tab to check the roster. F7 in the menu manages the connection. Disconnect leaves the match. Use Leave room or Close room to end pairing. Closing the host tab disconnects everyone.

The host occupies one of 64 seats. The game settings and map may impose a lower limit. Connected peers include players still in the menu. The game scoreboard shows actual players. Join Internet lists servers via bflist and passes the selected IP and game port to BF2. Public UDP transport is currently unavailable.

## Optional website directory

Keep the signal package outside the web root. Run `node signal.mjs` with Node 22+ under a service manager. Defaults are loopback port 8789 and origin `https://retrogaming.dpdns.org`. Set BF2_ORIGIN to the exact site origin for another site. Import caddy.inc in the HTTPS site block alongside the fallback handle. Keep the port in sync with PORT. The proxy must overwrite X-BF2-Address with the connecting address. An upstream proxy can group unrelated visitors under a shared address.

Serve ReBF2-site.zip contents from the website root. This build uses the configured R2 resources. Host selects Publish room and privately shares the room number and PIN. Visitors select the room or enter its number and PIN, then follow step 4. Listing matches the apparent source IP, which can differ even on the same LAN. Manual pairing still works without this service.

The service stores offers and answers in memory for up to 45 seconds. The host renews a two-minute lease. Game traffic travels directly between host and visitors. Restarting the service clears listings. Stop it and remove the proxy handle to disable directory access.

## Diagnosing uneven movement

While both players are moving, compare the two perspectives. On each machine, press Esc to release the mouse, then F7 → Network stats. Click again for a fresh snapshot. A dash means unavailable. No IP addresses or packet contents are included.

- RTT measures the browser's selected WebRTC path when reported.
- Receive gap p95 measures spacing between incoming fragments, including the sender's update cadence and browser scheduling.
- Worker wait p95 measures time from the browser's data callback until the game Worker drains the shared inbox. Winsock and game simulation may introduce further delay.
- Inbox drops counts fragments rejected by a full shared inbox since pairing. It does not measure network loss.

Percentiles cover up to 256 recent samples per peer. On pages without cross-origin isolation the MessagePort fallback has no shared inbox measurements.
