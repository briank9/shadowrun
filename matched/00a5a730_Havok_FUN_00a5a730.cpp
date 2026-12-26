// STATUS: MATCH
// DOES: [Containers] Returns the address of -0x04 of the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00a5a730
struct IdxRange {
    int* data;   // +0
    int count;   // +4
    int* Last() const;
};

// FUNCTION: 00a5a730
int* IdxRange::Last() const
{
    return data + count - 1;
}
