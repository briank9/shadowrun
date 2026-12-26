// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00a8dbe0
struct S {
    int* f_0;
    int f_4;
    int* Havok_FUN_00a8dbe0();
};

// FUNCTION: 00a8dbe0
int* S::Havok_FUN_00a8dbe0()
{
    return &f_0[f_4];
}
