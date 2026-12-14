"""Run the Android constructor probe with the exact assets from the original APK."""

import argparse
from pathlib import Path
import re
import subprocess
import tempfile
import zipfile

ROOT = Path(__file__).resolve().parents[1]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--geometry-only', action='store_true', help='Skip the EGL rendering checks.')
    args = parser.parse_args()
    if subprocess.run(['adb', 'get-state'], capture_output=True, text=True).stdout.strip() != 'device':
        parser.error('connect an Android device or select one with ANDROID_SERIAL')
    abi = subprocess.check_output(['adb', 'shell', 'getprop', 'ro.product.cpu.abi'], text=True).strip()
    if abi not in ('arm64-v8a', 'x86_64'):
        parser.error(f'unsupported Android probe ABI: {abi or "unknown"}')
    build = ROOT / 'build/android/native' / abi
    host = ROOT / 'build/compare-x86-vcpkg'
    subprocess.run(['cmake', '--build', str(build), '--target', 'verify_level_construction'], check=True)
    subprocess.run(['cmake', '--build', str(host), '--config', 'Release', '--target', 'compare_x86'], check=True)
    with tempfile.TemporaryDirectory(dir=ROOT / 'build') as tmp:
        assets = Path(tmp) / 'assets'
        with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
            original = apk.extract('lib/x86/libbtr.so', tmp)
            files = [name for name in apk.namelist() if name.startswith('assets/levels/') and name.endswith('.svg')]
            if not args.geometry_only:
                files.extend(name for name in apk.namelist() if not name.endswith('/') and
                             name.startswith(('assets/gfx/', 'assets/font/', 'assets/particles/', 'assets/text/')))
            files.extend(name for name in apk.namelist() if name.startswith('assets/xml_bin/') and name.endswith('.bin'))
            for name in files:
                apk.extract(name, tmp)
        oracle = host / 'Release/compare_x86.exe'
        subprocess.run([str(oracle), '--level-geometry-reference', original,
                        str(assets), str(assets / 'constructor.tsv')], check=True)
        remote = subprocess.check_output(['adb', 'shell', 'mktemp', '-d', '/data/local/tmp/btr-level-XXXXXXXX'],
                                         text=True).strip()
        if not re.fullmatch(r'/data/local/tmp/btr-level-[A-Za-z0-9]+', remote):
            raise RuntimeError('unexpected device scratch path')
        try:
            subprocess.run(['adb', 'push', str(assets), str(build / 'verify_level_construction'), remote], check=True)
            mode = ' --geometry-only' if args.geometry_only else ''
            subprocess.run(['adb', 'shell', f'cd {remote} && chmod 700 verify_level_construction && '
                            f'./verify_level_construction assets{mode}'], check=True)
        finally:
            subprocess.run(['adb', 'shell', 'rm', '-rf', remote], check=True)


if __name__ == '__main__':
    main()
