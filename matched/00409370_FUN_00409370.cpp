// STATUS: MATCH
// DOES: [Menus] Returns whether the pointer at offset 0x2c is set and the number at offset 0x18 is not zero.
// FUNCTION: 00409370
struct S { char pad_0[0x18]; unsigned f18; char pad_1c[0x2c - 0x1c]; int f2c; int Test(); };
int S::Test() { if (f2c != 0 && f18 > 0) return 1; return 0; }
