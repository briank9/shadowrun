// STATUS: MATCH (automatch: twin of 0060dfd0)
// DOES: [Animation] Returns the value at +0x10 of the object.
// NAME: Havok_GetValue_10_00bda5e0
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 00bda5e0
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x10); }
