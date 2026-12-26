// STATUS: MATCH
// DOES: [Physics] Clears +0x04 and +0x06 of the object and sets +0x07 to 1.
// NAME: Havok_Obj_Clear_00aca480
struct S { char pad_0[4]; unsigned short s4; unsigned char b6; unsigned char b7; void Init(); };
// FUNCTION: 00aca480
void S::Init() { s4 = 0; b6 = 0; b7 = 1; }
