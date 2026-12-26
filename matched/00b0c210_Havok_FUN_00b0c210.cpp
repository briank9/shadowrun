// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the byte at +0x02 of the object (8 bytes each, list at +0x04).
// NAME: Havok_List_GetEntryField_00b0c210
struct S {
    char pad_0[2];
    unsigned char f_2;
    void* Havok_FUN_00b0c210();
};

// FUNCTION: 00b0c210
void* S::Havok_FUN_00b0c210()
{
    return (char*)this + 8 * f_2 + 4;
}
