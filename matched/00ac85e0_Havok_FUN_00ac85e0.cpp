// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears +0x00, +0x04, +0x08 and +0x02 of the object, stores the argument at +0x10 and returns the object.
// NAME: Havok_Obj_Init_00ac85e0
struct R { unsigned short a; unsigned short b; unsigned c; unsigned d; unsigned pad_c; unsigned e; R* Clear(unsigned v); };
R* R::Clear(unsigned v) { a = 0; c = 0; d = 0; b = 0; e = v; return this; }
// FUNCTION: 00ac85e0
