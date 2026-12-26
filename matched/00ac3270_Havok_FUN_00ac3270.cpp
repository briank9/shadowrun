// STATUS: MATCH (unlisted batch unlisted_3654)
// DOES: [Containers] Returns the low 7 bits of the byte in the list entry chosen by the argument (2 bytes each, list at +0x0a of the object).
// NAME: Havok_List_GetEntryField_00ac3270
struct S {
    char pad_0[0xa];
    unsigned short w[1];
    int FUN_00ac3270(int i);
};

// FUNCTION: 00ac3270
int S::FUN_00ac3270(int i) { return (unsigned char)w[i] & 0x7f; }
