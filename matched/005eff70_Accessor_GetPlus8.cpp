// STATUS: MATCH
// DOES: [AI] Returns the address of the part at offset 8 of the object.
struct Accessor_GetPlus8_Obj {
    void* Accessor_GetPlus8();
};
// FUNCTION: 005eff70
void* Accessor_GetPlus8_Obj::Accessor_GetPlus8() { return (char*)this + 0x8; }
