from verify_level_bug_retirement_arm import *
for abi in BUG_PHASE:
    for kind, bonus, clr in ((1,3,0x0e13dd),(2,4,0x0e13dd),(3,5,0x0ae1e6),(4,5,0x06f29e),(5,3,0xd1ccb5),(6,5,0xd4d091)):
        counts = list(INITIAL_COUNTS)
        counts[kind-1] += 1
        expected = [1,0,0,*INITIAL_COUNTS,2,bits(32),bits(80),bits(bonus),clr,0,*INITIAL_COUNTS,3,0,bits(bonus),*(counts if kind==2 else INITIAL_COUNTS),bits(bonus),*counts,0]
        verify(abi, [(0,0,[(kind,5)])],[expected])
