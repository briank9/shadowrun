// STATUS: MATCH
// DOES: [Physics] Stores the low byte of the argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00ab7590
struct BY { unsigned char b; BY* __thiscall Havok_FUN_00ab7590(unsigned char v); };
// FUNCTION: 00ab7590
BY* __thiscall BY::Havok_FUN_00ab7590(unsigned char v) { b = v; return this; }
