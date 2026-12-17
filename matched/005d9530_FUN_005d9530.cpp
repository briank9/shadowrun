// STATUS: MATCH
struct S_005d9530 { char pad_0[8]; unsigned short w[1]; int Get(unsigned i); };
// FUNCTION: 005d9530
int S_005d9530::Get(unsigned i) { return (~(w[i] >> 15)) & 1; }
