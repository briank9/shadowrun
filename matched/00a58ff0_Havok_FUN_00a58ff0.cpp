// STATUS: MATCH (automatch: twin of 004a3870)
// DOES: [Physics] Returns the value at +0x38 of the object.
// NAME: Havok_GetValue_38_00a58ff0
struct Unk_Obj_0x38 {
    unsigned int Havok_FUN_00a58ff0();
};
// FUNCTION: 00a58ff0
unsigned int Unk_Obj_0x38::Havok_FUN_00a58ff0() { return *(unsigned int*)((char*)this + 0x38); }
