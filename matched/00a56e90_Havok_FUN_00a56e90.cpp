// STATUS: MATCH (automatch: twin of 00b46e40)
// DOES: [Physics] Returns the value at +0x14 of the object.
// NAME: Havok_GetValue_14_00a56e90
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 00a56e90
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x14); }
