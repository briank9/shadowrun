// STATUS: MATCH (automatch: twin of 005eff70)
// DOES: [Physics] Returns the address of +0x08 in the object.
// NAME: Havok_GetAddress_08_00aa42b0
struct Accessor_GetPlus8_Obj {
    void* Havok_FUN_00aa42b0();
};
// FUNCTION: 00aa42b0
void* Accessor_GetPlus8_Obj::Havok_FUN_00aa42b0() { return (char*)this + 0x8; }
