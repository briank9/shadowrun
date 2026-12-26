// STATUS: MATCH
// DOES: [Physics] Stores the low byte of the argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00ab1af0
struct BY { unsigned char b; BY* __thiscall Havok_FUN_00ab1af0(unsigned char v); };
// FUNCTION: 00ab1af0
BY* __thiscall BY::Havok_FUN_00ab1af0(unsigned char v) { b = v; return this; }
