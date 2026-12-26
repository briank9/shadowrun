// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the byte at +0x02 of the object (8 bytes each, list at +0x04).
// NAME: Havok_List_GetEntryField_00a82640
struct S {
    char pad_0[2];
    unsigned char f_2;
    char* FUN_00a82640();
};

// FUNCTION: 00a82640
char* S::FUN_00a82640()
{
    return (char*)this + 8 * f_2 + 4;
}
