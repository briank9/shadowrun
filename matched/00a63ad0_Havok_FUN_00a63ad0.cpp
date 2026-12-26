// STATUS: MATCH
// DOES: [Physics] Takes the number of the triangle out of a shape key (its low bits).
// NAME: ShapeKey_GetTriangle_00a63ad0
struct Mask { char pad_0[0x30]; unsigned sh; unsigned Apply(unsigned x); };
// FUNCTION: 00a63ad0
unsigned Mask::Apply(unsigned x) { return x & (0xffffffffu >> sh); }
