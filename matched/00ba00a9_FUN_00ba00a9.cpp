// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of the list entry chosen by the argument (4 bytes each, list at +0x04 of the object).
// NAME: Xui_List_GetEntryField_00ba00a9
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00ba00a9(int);
};

// FUNCTION: 00ba00a9
int* S::FUN_00ba00a9(int i)
{
    return &f_4[i];
}
