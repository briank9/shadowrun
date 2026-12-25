// STATUS: MATCH
// DOES: [Files] Returns the 32-bit value at offset 0x1c of the object shifted right by 24 bits.
struct S { char p[0x1c]; volatile int v; int F(); };
// FUNCTION: 00497b10
int S::F() { return v >> 24; }
