from verify_level_bug_retirement_arm import *
for abi in BUG_PHASE:
    verify(abi, [(0, 0, []), (0, 0, [(1, 0)])], [[0, *INITIAL_COUNTS, 0], [1, 0, 0, *INITIAL_COUNTS, 0, *INITIAL_COUNTS, 1, 0, bits(32), bits(80), bits(16), bits(-8)]])
