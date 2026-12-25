// STATUS: MATCH (automatch: twin of 005eff70)
// DOES: [Shared] Returns the address of the part at offset 8 of the object.
struct Accessor_GetPlus8_Obj {
    void* FUN_0063c6d0();
};
// FUNCTION: 0063c6d0
void* Accessor_GetPlus8_Obj::FUN_0063c6d0() { return (char*)this + 0x8; }
