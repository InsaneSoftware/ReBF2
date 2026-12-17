# ReBF2

A static recompilation of Battlefield 2 to WASM.

## How to Run

Download **ReBF2-wasm** from a successful [GitHub Actions run](https://github.com/MapleRecompile/ReBF2/actions/workflows/web.yml) and extract it into `build/web/`, or [build the modules locally](#how-to-build). Artifacts are retained for three days.

To play locally, you also need Node.js, Chrome with WebGPU enabled, and the following files:

- Your Battlefield 2 1.50 game assets. Set `BF2_GAME` to the folder containing `mods/bf2`.
- Matching initialization data in `generated/client/data/`, including `memory/layout.json` and the module memory images. See the [snapshot export notes](docs/development.md#仅在更新翻译时).

These runtime files are separate from the source checkout. From the repository root, run:

```sh
export BF2_GAME="/path/to/Battlefield 2"
./play.sh
```

## How to Build

The [C/C++ source snapshot](generated/client/src/) is included. Building requires Python 3.9+ and the Emscripten SDK (tested with 6.0.0). No game installation, EXE, DLL, or runtime memory images are required to compile.

```sh
git clone https://github.com/MapleRecompile/ReBF2.git
cd ReBF2
source /path/to/emsdk/emsdk_env.sh
./build.sh wasm
```

The build writes `bf2fx.wasm`, `codec.wasm`, and `vertex.wasm` to `build/web/`. To limit parallel compilation, run `JOBS=2 ./build.sh wasm`.

## Project Structure

| Path | Purpose |
| --- | --- |
| [generated/client/src/](generated/client/src/) | Recompiled C/C++ sources, dependencies, and checksums |
| [runtime/](runtime/) | Execution engine and native helpers compiled to WASM |
| [web/](web/) | Browser runtime for rendering, input, audio, and networking |
| [profiles/](profiles/) | Version-specific address mappings for Battlefield 2 1.50 |
| [tools/](tools/) | Source generation, build scripts, and local server |
| [tests/](tests/) | Regression and reproducibility checks |
| [docs/](docs/) | Development notes and project plans |
| [reports/](reports/) | Test results and performance measurements |
| [.github/workflows/](.github/workflows/) | Automated WASM builds and artifact verification |

See the [development notes](docs/development.md) for the recompilation process, tests, and profiling commands.
