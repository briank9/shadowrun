// STATUS: MATCH (automatch: twin of 005eff70)
// DOES: [Shared] Returns the address of the part at offset 8 of the object.
struct Accessor_GetPlus8_Obj {
    void* Havok_FUN_005047f0();
};
// FUNCTION: 005047f0
void* Accessor_GetPlus8_Obj::Havok_FUN_005047f0() { return (char*)this + 0x8; }
