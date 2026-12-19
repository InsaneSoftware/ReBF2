# ReBF2

A static recompilation of Battlefield 2 to WASM.

## How to Run

1. Install Node.js 22 or newer and Chrome with WebGPU support.
2. Download ReBF2-wasm.zip from [Releases](https://github.com/MapleRecompile/ReBF2/releases).
3. Copy the following items from your Battlefield 2 1.50 installation into the `bf2/` folder next to `play.sh` and `play.bat`. Keep the original directories and leave resource ZIPs compressed.

```text
play.sh
play.bat
bf2/
├── mods/
│   └── bf2/          (entire folder, including Levels and Settings)
├── python/           (from the installation root)
├── pylib-2.3.4.zip
└── hud_config.txt
```

Keep both `*_client.zip` and `*_server.zip` for singleplayer. No EXE, DLL, separate memory snapshots, or source checkout are required.

On Windows, double-click `play.bat`. On macOS or Linux, run the following command from the extracted folder.

```sh
./play.sh
```

For [local multiplayer](docs/lan.md), choose Create Local on one computer and Join Local on another on the same private network. No Internet connection or manual pairing is required.

For Join Internet, choose a server from bflist.io. The launcher connects directly over UDP and the selected server sees your public IP. Press F8 to return to the list. Server account, mod and anti-cheat requirements still apply.

## How to Build

The [C/C++ source snapshot](generated/client/src/) is included. Building requires Python 3.9+ and the Emscripten SDK (tested with 6.0.0). No game installation, EXE, DLL, or runtime memory images are required to compile.

```sh
git clone https://github.com/MapleRecompile/ReBF2.git
cd ReBF2
source /path/to/emsdk/emsdk_env.sh
./build.sh wasm
```

To build the player ZIP, run `python3 tools/package_web.py` after compilation.

The build writes `bf2fx.wasm`, `codec.wasm`, and `vertex.wasm` to `build/web/`. To limit parallel compilation, run `JOBS=2 ./build.sh wasm`.

## Project Structure

| Path | Purpose |
| --- | --- |
| [generated/client/src/](generated/client/src/) | Recompiled C/C++ sources, initialization tables, dependencies, and checksums |
| [runtime/](runtime/) | Execution engine and native helpers compiled to WASM |
| [web/](web/) | Browser runtime for rendering, input, audio, and networking |
| [profiles/](profiles/) | Version-specific address mappings for Battlefield 2 1.50 |
| [tools/](tools/) | Source generation, build scripts, and local server |
| [tests/](tests/) | Regression and reproducibility checks |
| [docs/](docs/) | Development notes and project plans |
| [reports/](reports/) | Test results and performance measurements |
| [.github/workflows/](.github/workflows/) | Automated WASM builds and artifact verification |

See the [development notes](docs/development.md) for the recompilation process, tests, and profiling commands.
