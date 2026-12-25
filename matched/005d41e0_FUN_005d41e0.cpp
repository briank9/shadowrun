// STATUS: MATCH
// DOES: [Core] Returns the sum of the five 32-bit values at offsets 0x17c, 0x32c, 0x514, 0x6fc and 0x8ac.
// FUNCTION: 005d41e0
struct S5d { char p0[0x17c]; int m17c; char p1[0x32c - 0x180]; int m32c; char p2[0x514 - 0x330]; int m514;
    char p3[0x6fc - 0x518]; int m6fc; char p4[0x8ac - 0x700]; int m8ac; int Sum() const; };
int S5d::Sum() const { return m8ac + m6fc + m514 + m32c + m17c; }
