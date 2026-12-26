// STATUS: MATCH (from scratch: cdecl, XOR the sign bits of b into a, four dwords)
// DOES: [Math] Turns the signs of the four parts of a vector where another vector is negative.
// NAME: hkQuadReal_XorSigns_00a6bf50
struct U4 { unsigned v[4]; };

// FUNCTION: 00a6bf50
void F_00a6bf50(U4* a, const U4* b) {
    for (int i = 0; i < 4; i++) a->v[i] ^= b->v[i] & 0x80000000u;
}
