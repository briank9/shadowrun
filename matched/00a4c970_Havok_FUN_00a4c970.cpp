// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the argument (4 bytes each, list at +0x00 of the object).
// NAME: Havok_List_GetEntryField_00a4c970
struct S {
    int* f_0;
    int Havok_FUN_00a4c970(int i) const;
};

// FUNCTION: 00a4c970
int S::Havok_FUN_00a4c970(int i) const
{
    return f_0[i];
}
