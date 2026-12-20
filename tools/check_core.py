"""Check bundled RecompCore JS, or refresh only its marked blocks with --write."""
import argparse
from pathlib import Path
import subprocess
import sys

from core_loader import activate


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--write', action='store_true')
    args = parser.parse_args()
    core = activate()
    if not core:
        parser.error('install the pinned RecompCore checkout or set RECOMP_CORE_ROOT')
    web = Path(__file__).resolve().parents[1]/'web'
    files = [web/name for name in ('boot.mjs', 'd3d9.mjs', 'threads.mjs', 'audio.mjs', 'input.mjs', 'gpu.mjs',
                                    'gpu/d9wg_uploads.js', 'gpu/webgpu_host.js', 'gpu/d3d9_executor.js')]
    command = [sys.executable, core/'tools/sync_web.py']
    if args.write:
        command.append('--write')
    subprocess.run([*command, *files], check=True)


if __name__ == '__main__':
    main()
