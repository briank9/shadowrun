// STATUS: MATCH
// DOES: [Math] Picks each of four values from one of two vectors by a mask.
// FUNCTION: 0097cf40
void FUN_0097cf40(unsigned* dst, unsigned a0, unsigned a1, unsigned a2, unsigned a3,
                  unsigned b0, unsigned b1, unsigned b2, unsigned b3,
                  unsigned m0, unsigned m1, unsigned m2, unsigned m3) {
    dst[0] = (b0 & m0) | (a0 & ~m0);
    dst[1] = (a1 & ~m1) | (b1 & m1);
    dst[2] = (a2 & ~m2) | (b2 & m2);
    dst[3] = (a3 & ~m3) | (b3 & m3);
}
