// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x04 of the object (48 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00ad4bb0
struct Ent { int d[12]; };
struct S {
    Ent* base;
    unsigned short n;
    Ent* Havok_FUN_00ad4bb0();
};

// FUNCTION: 00ad4bb0
Ent* S::Havok_FUN_00ad4bb0()
{
    return base + n;
}
