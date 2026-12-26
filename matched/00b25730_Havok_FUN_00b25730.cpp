// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00b25730
struct S {
    int* data;
    int count;
    int* FUN_00b25730();
};

// FUNCTION: 00b25730
int* S::FUN_00b25730()
{
    return data + count;
}
