// STATUS: MATCH (automatch: twin of 005eff70)
// DOES: [Shared] Returns the address of the part at offset 8 of the object.
struct Accessor_GetPlus8_Obj {
    void* FUN_0063cd40();
};
// FUNCTION: 0063cd40
void* Accessor_GetPlus8_Obj::FUN_0063cd40() { return (char*)this + 0x8; }
