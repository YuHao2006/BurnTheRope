from pathlib import Path
from tempfile import TemporaryDirectory
from verify_level_frame_timers_arm import compile_probe, verify_beetle_fall, verify_old_frame_arithmetic
with TemporaryDirectory() as folder:
    for abi in ('armeabi', 'armeabi-v7a'):
        probe = compile_probe(Path(folder), abi == 'armeabi')
        verify_beetle_fall(abi, probe)
        if abi == 'armeabi':
            verify_old_frame_arithmetic(probe)
