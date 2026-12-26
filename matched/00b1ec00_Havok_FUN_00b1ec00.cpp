// STATUS: MATCH
// DOES: [Physics] Returns bit 0 of the byte at +0x00 of the object.
// NAME: Havok_GetBits_00b1ec00
struct S { unsigned char fl; int __thiscall f(); };
// FUNCTION: 00b1ec00
int __thiscall S::f() { return fl & 1; }
