// STATUS: MATCH (unlisted batch unlisted_3655)
// DOES: [Containers] Returns the value in the list entry chosen by 2 minus the byte at +0x1a of the object (4 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00adf7b0
struct S {
    int a[3];
    char pad_c[0xe];
    unsigned char idx;
    int FUN_00adf7b0();
};

// FUNCTION: 00adf7b0
int S::FUN_00adf7b0() { return a[2 - idx]; }
