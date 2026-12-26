// STATUS: MATCH
// DOES: [Physics] Stores the low byte of the argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00ad9ac0
struct BY { unsigned char b; BY* __thiscall Havok_FUN_00ad9ac0(unsigned char v); };
// FUNCTION: 00ad9ac0
BY* __thiscall BY::Havok_FUN_00ad9ac0(unsigned char v) { b = v; return this; }
