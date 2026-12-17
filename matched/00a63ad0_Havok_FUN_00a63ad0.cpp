// STATUS: MATCH
struct Mask { char pad_0[0x30]; unsigned sh; unsigned Apply(unsigned x); };
// FUNCTION: 00a63ad0
unsigned Mask::Apply(unsigned x) { return x & (0xffffffffu >> sh); }
