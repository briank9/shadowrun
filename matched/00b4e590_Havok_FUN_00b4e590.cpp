// STATUS: first draft (unlisted_3165)
// DOES: [Containers] Returns the value in the list entry chosen by the argument (4 bytes each, list at +0x00 of the object).
// NAME: Havok_List_GetEntryField_00b4e590
struct Index {
    int* base;
    int Havok_FUN_00b4e590(int i);
};

// FUNCTION: 00b4e590
int Index::Havok_FUN_00b4e590(int i)
{
    return base[i];
}
