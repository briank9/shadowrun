// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of the list entry chosen by the argument (8 bytes each, list at +0x04 of the object).
// NAME: Wwise_List_GetEntryField_009c5570
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* Wwise_FUN_009c5570(int);
};

// FUNCTION: 009c5570
__int64* S::Wwise_FUN_009c5570(int i)
{
    return &f_4[i];
}
