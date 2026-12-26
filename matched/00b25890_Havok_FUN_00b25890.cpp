// STATUS: MATCH (automatch: twin of 005eff70)
// DOES: [Physics] Returns the address of +0x08 in the object.
// NAME: Havok_GetAddress_08_00b25890
struct Accessor_GetPlus8_Obj {
    void* Havok_FUN_00b25890();
};
// FUNCTION: 00b25890
void* Accessor_GetPlus8_Obj::Havok_FUN_00b25890() { return (char*)this + 0x8; }
