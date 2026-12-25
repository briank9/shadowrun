// STATUS: MATCH
// DOES: [AI] Returns whether the bit 0x4000 of the chosen 16-bit value of the object is clear.
struct X { unsigned short w[1]; int Flag(int i); };
// FUNCTION: 005d94a0
int X::Flag(int i) { unsigned v = w[i]; return ((v >> 14) ^ 1) & 1; }
