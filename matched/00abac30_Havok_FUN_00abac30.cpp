// STATUS: MATCH
// DOES: [Physics] Sets +0x00 of the object to 17, sets +0x02 and +0x04 to 1 and returns the object.
// NAME: Havok_Obj_Init_00abac30
struct Ob { short s0; unsigned char b2; unsigned char pad3; unsigned char b4; Ob* Init(); };
// FUNCTION: 00abac30
Ob* Ob::Init() { s0 = 0x11; b2 = 1; b4 = 1; return this; }
