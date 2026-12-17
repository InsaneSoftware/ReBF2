# ReBF2

A static recompilation of Battlefield 2 to WASM.

## How to Run

Download **ReBF2-wasm** from a successful [GitHub Actions run](https://github.com/MapleRecompile/ReBF2/actions/workflows/web.yml) and extract it into `build/web/`, or [build the modules locally](#how-to-build). Artifacts are retained for three days.

To play locally, you also need Node.js, Chrome with WebGPU enabled, and the following files:

- Your Battlefield 2 1.50 game assets. Set `BF2_GAME` to the folder containing `mods/bf2`.
- Matching initialization data in `generated/client/data/`, including `memory/layout.json` and the module memory images. See the [snapshot export notes](docs/development.md#仅在更新翻译时).
- A compatible [v64](https://github.com/speedyHKjournalist/v64) checkout at `../v86` with the D3D9 WebGPU backend in `src/browser/glbridge/`.

These runtime files are separate from the source checkout. From the repository root, run:

```sh
export BF2_GAME="/path/to/Battlefield 2"
./play.sh
```

The launcher opens Chrome on a local server. Select **LocalPlayer**, then **Singleplayer**. If Chrome is outside the default macOS installation path, set `CHROME` to its executable.

## How to Build

The [C/C++ source snapshot](generated/client/src/) is included. Building requires Python 3.9+ and the Emscripten SDK (tested with 6.0.0). No game installation, EXE, DLL, or runtime memory images are required to compile.

```sh
git clone https://github.com/MapleRecompile/ReBF2.git
cd ReBF2
source /path/to/emsdk/emsdk_env.sh
./build.sh wasm
```

The build writes `bf2fx.wasm`, `codec.wasm`, and `vertex.wasm` to `build/web/`. To limit parallel compilation, run `JOBS=2 ./build.sh wasm`.

See the [development notes](docs/development.md) for the recompilation process, tests, and profiling commands.
