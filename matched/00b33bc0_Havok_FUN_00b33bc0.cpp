// STATUS: MATCH (unlisted_2609: pointer to last element)
// DOES: [Containers] Returns the address of -0x04 of the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00b33bc0
struct S {
    int* data_0;
    int count_4;
    int* Havok_FUN_00b33bc0();
};

// FUNCTION: 00b33bc0
int* S::Havok_FUN_00b33bc0()
{
    return data_0 + count_4 - 1;
}
