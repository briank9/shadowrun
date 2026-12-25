// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0x31c of the object to 1 and stores the given values at offsets 0x328 and 0x32c of the object.
// FLAGS: /O2 /Gy
struct S76f { char pad_0[0x31c]; unsigned char f31c; int pad_31d[2]; int f328; int f32c; void Set(int a, int b); };
// FUNCTION: 0076fe80
void S76f::Set(int a, int b) { f31c = 1; f328 = a; f32c = b; }
