// STATUS: MATCH
// DOES: [Containers] Returns the address of -0x02 of the list entry chosen by the value at +0x04 of the object (2 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00a58e00
struct S {
    short* f_0;
    int f_4;
    short* Havok_FUN_00a58e00();
};

// FUNCTION: 00a58e00
short* S::Havok_FUN_00a58e00()
{
    return f_0 + f_4 - 1;
}
