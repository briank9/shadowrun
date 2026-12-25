// STATUS: MATCH
// DOES: [Menus] Stores the given values at offsets 0xa0 and 0xa4 of the object and sets the byte at offset 0x1fd of the object to 1.
// FLAGS: /O2 /Gy
struct S453 { char pad_0[0xa0]; int f0a0; int f0a4; char pad_a8[0x155]; unsigned char f1fd; void Set(int a, int b); };
// FUNCTION: 00453f50
void S453::Set(int a, int b) { f0a0 = a; f0a4 = b; f1fd = 1; }
