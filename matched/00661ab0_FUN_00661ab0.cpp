// STATUS: MATCH (automatch: twin of 005eff70)
// DOES: [Shared] Returns the address of the part at offset 8 of the object.
struct Accessor_GetPlus8_Obj {
    void* FUN_00661ab0();
};
// FUNCTION: 00661ab0
void* Accessor_GetPlus8_Obj::FUN_00661ab0() { return (char*)this + 0x8; }
