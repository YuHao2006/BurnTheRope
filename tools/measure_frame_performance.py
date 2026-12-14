"""Run the existing Vulkan frame benchmark on one Windows logical processor."""

import argparse
import csv
import ctypes
from ctypes import wintypes
import hashlib
from pathlib import Path
import re
import subprocess
import tempfile


RESULT = re.compile(
    r"(\d+) burning frames: frame p50 ([\d.]+) ms p95 ([\d.]+) ms, "
    r"GPU p50 ([\d.]+) ms p95 ([\d.]+) ms"
)
COLUMNS = ("sequence", "variant", "round", "affinity", "frames", "frame_p50_ms",
           "frame_p95_ms", "gpu_p50_ms", "gpu_p95_ms", "sha256")


def affinity_api():
    kernel = ctypes.WinDLL("kernel32", use_last_error=True)
    kernel.GetCurrentProcess.restype = wintypes.HANDLE
    kernel.SetProcessAffinityMask.argtypes = (wintypes.HANDLE, ctypes.c_size_t)
    kernel.GetProcessAffinityMask.argtypes = (
        wintypes.HANDLE, ctypes.POINTER(ctypes.c_size_t), ctypes.POINTER(ctypes.c_size_t)
    )
    return kernel


def run(kernel, executable, assets, mask):
    with tempfile.TemporaryDirectory(prefix="BurnTheRopeBench-") as profile:
        with subprocess.Popen(
            [executable, "--benchmark", "--english", "--assets", assets, "--profile", profile],
            cwd=executable.parent, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
            encoding="utf-8", errors="replace",
        ) as process:
            actual, available = ctypes.c_size_t(), ctypes.c_size_t()
            if not kernel.GetProcessAffinityMask(int(process._handle), ctypes.byref(actual), ctypes.byref(available)):
                raise ctypes.WinError(ctypes.get_last_error())
            if actual.value != mask:
                raise RuntimeError(f"Benchmark affinity was {actual.value:#x}, expected {mask:#x}")
            try:
                output, _ = process.communicate(timeout=180)
            except subprocess.TimeoutExpired:
                process.kill()
                process.communicate()
                raise
            match = RESULT.search(output)
            if process.returncode or not match:
                raise RuntimeError(f"Benchmark failed ({process.returncode}):\n{output}")
            return match.groups()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--cpu", type=int, default=14, help="zero-based Windows logical processor")
    parser.add_argument("--rounds", type=int, default=7)
    parser.add_argument("--assets", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("binaries", nargs="+", metavar="LABEL=EXE")
    args = parser.parse_args()

    binaries = [(label, Path(path).resolve()) for label, path in (pair.split("=", 1) for pair in args.binaries)]
    assets = args.assets.resolve()
    hashes = {label: hashlib.sha256(binary.read_bytes()).hexdigest() for label, binary in binaries}
    mask = 1 << args.cpu
    kernel = affinity_api()
    if not kernel.SetProcessAffinityMask(kernel.GetCurrentProcess(), mask):
        raise ctypes.WinError(ctypes.get_last_error())

    for _, binary in binaries:
        run(kernel, binary, assets, mask)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    with args.output.open("w", newline="", encoding="utf-8") as output:
        writer = csv.writer(output)
        writer.writerow(COLUMNS)
        sequence = 0
        for round_number in range(1, args.rounds + 1):
            ordered = binaries if round_number % 2 else reversed(binaries)
            for label, binary in ordered:
                sequence += 1
                metrics = run(kernel, binary, assets, mask)
                writer.writerow((sequence, label, round_number, f"{mask:#x}", *metrics, hashes[label]))
                output.flush()
                print(label, round_number, *metrics, flush=True)


if __name__ == "__main__":
    main()
