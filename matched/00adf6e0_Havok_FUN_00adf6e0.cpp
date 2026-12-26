// STATUS: MATCH (twin of 00a4bfd0)
// DOES: [Containers] Returns the address of -0x04 of the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00adf6e0
struct Arr {
    int* data_0;
    int size_4;
    int* Last();
};

// FUNCTION: 00adf6e0
int* Arr::Last()
{
    return data_0 + size_4 - 1;
}
