// STATUS: MATCH (automatch: twin of 0060dfd0)
// DOES: [Physics] Returns the value at +0x10 of the object.
// NAME: Havok_GetValue_10_00a5eb10
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 00a5eb10
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x10); }
