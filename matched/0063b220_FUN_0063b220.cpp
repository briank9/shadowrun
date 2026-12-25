// STATUS: MATCH
// DOES: [Shared] Stores the given values at offsets 0, 4 and 8 of the object and sets the byte at offset 0x30 of the object to zero.
// FLAGS: /O2 /Gy
struct T3 { int x; int y; int z; char pad_c[0x30 - 12]; unsigned char f; void Init(int a, int b, int c); };
void T3::Init(int a, int b, int c) { x = a; y = b; z = c; f = 0; }
// FUNCTION: 0063b220
