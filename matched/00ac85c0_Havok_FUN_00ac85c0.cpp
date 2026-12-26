// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Stores the low 16 bits of the first argument at +0x00 of the object, sets +0x02 to 65535, clears +0x04 and +0x08 and returns the object.
// NAME: Havok_Obj_Init_00ac85c0
struct Q { unsigned short a; unsigned short b; unsigned c; unsigned d; Q* Init(unsigned short v, int unused); };
Q* Q::Init(unsigned short v, int unused) { a = v; b = 0xffff; c = 0; d = 0; return this; }
// FUNCTION: 00ac85c0
