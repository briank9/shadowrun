// STATUS: MATCH
// DOES: [AI] Returns whether the bit 0x4000 of the chosen 16-bit value of the list at offset 8 is clear.
struct S_005d9550 { char pad_0[8]; unsigned short w[1]; int Get(unsigned i); };
// FUNCTION: 005d9550
int S_005d9550::Get(unsigned i) { return (~(w[i] >> 14)) & 1; }
