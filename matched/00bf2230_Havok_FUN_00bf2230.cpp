// STATUS: MATCH (unlisted_3538: Havok (word at +6) << 7 + arg)
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x06 of the object (128 bytes each, list given by the argument).
// NAME: Havok_List_GetEntryField_00bf2230
struct S {
    char pad_0[0x4];
    unsigned short w4;
    unsigned short w6;
    unsigned int FUN_00bf2230(unsigned int a);
};

// FUNCTION: 00bf2230
unsigned int S::FUN_00bf2230(unsigned int a)
{
    return (w6 << 7) + a;
}
