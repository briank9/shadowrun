// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the value at +0x04 of the object (8 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00ac8380
struct E8 { int a; int b; };
struct S {
    E8* data;
    int count;
    E8* FUN_00ac8380();
};

// FUNCTION: 00ac8380
E8* S::FUN_00ac8380()
{
    return data + count;
}
