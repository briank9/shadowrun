// STATUS: MATCH
// DOES: [Network] Stores the given values at offsets 0x48 and 0x4c of the object and sets the byte at offset 4 of the object to zero.
struct Z63 { int pad_0; unsigned char b4; char pad_1[0x43]; int f48; int f4c; void Set(int a, int b); };
// FUNCTION: 0063a010
void Z63::Set(int a, int b) { f48 = a; f4c = b; b4 = 0; }
