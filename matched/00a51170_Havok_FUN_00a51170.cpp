// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of the list entry chosen by the argument (8 bytes each, list at +0x04 of the object).
// NAME: Havok_List_GetEntryField_00a51170
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* Havok_FUN_00a51170(int);
};

// FUNCTION: 00a51170
__int64* S::Havok_FUN_00a51170(int i)
{
    return &f_4[i];
}
