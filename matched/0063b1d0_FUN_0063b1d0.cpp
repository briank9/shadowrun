// STATUS: MATCH
// FLAGS: /O2 /Gy
struct T3 { int x; int y; int z; char pad_c[0x30 - 12]; unsigned char f; void Init(int a, int b, int c); };
void T3::Init(int a, int b, int c) { x = a; y = b; z = c; f = 0; }
// FUNCTION: 0063b1d0
