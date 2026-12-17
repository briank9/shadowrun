// STATUS: MATCH
struct S_005d9550 { char pad_0[8]; unsigned short w[1]; int Get(unsigned i); };
// FUNCTION: 005d9550
int S_005d9550::Get(unsigned i) { return (~(w[i] >> 14)) & 1; }
