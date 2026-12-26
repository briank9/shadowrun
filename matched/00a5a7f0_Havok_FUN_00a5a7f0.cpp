// STATUS: MATCH (automatch: twin of 004a3870)
// DOES: [Physics] Returns the value at +0x38 of the object.
// NAME: Havok_GetValue_38_00a5a7f0
struct Unk_Obj_0x38 {
    unsigned int Havok_FUN_00a5a7f0();
};
// FUNCTION: 00a5a7f0
unsigned int Unk_Obj_0x38::Havok_FUN_00a5a7f0() { return *(unsigned int*)((char*)this + 0x38); }
