// STATUS: MATCH (automatch: twin of 005eff70)
// DOES: [Reflection] Returns the address of +0x08 in the object.
// NAME: Havok_GetAddress_08_00aa0180
struct Accessor_GetPlus8_Obj {
    void* Havok_FUN_00aa0180();
};
// FUNCTION: 00aa0180
void* Accessor_GetPlus8_Obj::Havok_FUN_00aa0180() { return (char*)this + 0x8; }
