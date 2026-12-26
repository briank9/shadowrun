// STATUS: MATCH
// DOES: [Containers] Returns the address of -0x50 of the list entry chosen by the value at +0x04 of the object (80 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00b667a0
struct Havok_Elem80 {
    char d[80];
};

struct Havok_Cursor80 {
    Havok_Elem80* base;
    int idx;
    Havok_Elem80* Prev();
};

// FUNCTION: 00b667a0
Havok_Elem80* Havok_Cursor80::Prev()
{
    return base + (idx - 1);
}
