// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x00 of the object (16 bytes each, list given by the argument).
// NAME: Havok_List_GetEntryField_00b2a530
struct S {
    unsigned short f_0;
    int Havok_FUN_00b2a530(int a);
};

// FUNCTION: 00b2a530
int S::Havok_FUN_00b2a530(int a)
{
    return (f_0 << 4) + a;
}
