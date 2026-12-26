// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of the list entry chosen by the argument (8 bytes each, list at +0x04 of the object).
// NAME: Xui_List_GetEntryField_00b82173
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* FUN_00b82173(int);
};

// FUNCTION: 00b82173
__int64* S::FUN_00b82173(int i)
{
    return &f_4[i];
}
