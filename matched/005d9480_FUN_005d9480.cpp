// STATUS: MATCH
// DOES: [AI] Returns whether the top bit (0x8000) of the chosen 16-bit value of the object is clear.
struct X { unsigned short w[1]; int Flag(int i); };
// FUNCTION: 005d9480
int X::Flag(int i) { unsigned v = w[i]; return ((v >> 15) ^ 1) & 1; }
