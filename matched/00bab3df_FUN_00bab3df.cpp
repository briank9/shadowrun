// STATUS: MATCH
// FLAGS: /O1 /Gy
// thiscall: stores two args into this+0x10 and this+0x14.
struct Pair14 { char pad_0[0x10]; int a; int b; void Set(int x, int y); };

// FUNCTION: 00bab3df
void Pair14::Set(int x, int y) { a = x; b = y; }
