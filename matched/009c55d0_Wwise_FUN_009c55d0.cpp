// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of the list entry chosen by the argument (4 bytes each, list at +0x04 of the object).
// NAME: Wwise_List_GetEntryField_009c55d0
struct S {
    char pad_0[0x4];
    int* f_4;
    int* Wwise_FUN_009c55d0(int);
};

// FUNCTION: 009c55d0
int* S::Wwise_FUN_009c55d0(int i)
{
    return &f_4[i];
}
