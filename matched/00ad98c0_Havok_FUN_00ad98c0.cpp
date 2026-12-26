// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the argument (4 bytes each, list at +0x08 of the object).
// NAME: Havok_List_GetEntryField_00ad98c0
struct S {
    char pad_0[0x8];
    int f_8[64];
    int Havok_FUN_00ad98c0(short i) const;
};

// FUNCTION: 00ad98c0
int S::Havok_FUN_00ad98c0(short i) const
{
    return f_8[i];
}
