// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the value at +0x04 of the object (12 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00a8dc60
struct Havok_Rows3b {
    int* base;
    int count;
    int* RowAddr3b();
};

// FUNCTION: 00a8dc60
int* Havok_Rows3b::RowAddr3b()
{
    return base + count * 3;
}
