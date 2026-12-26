// STATUS: MATCH
// DOES: [Containers] Returns the address of -0x30 of the list entry chosen by the 16-bit value at +0x04 of the object (48 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00adf6c0
struct ArrHdr48 {
    char* base0;
    unsigned short count4;
    char* Last();
};

// FUNCTION: 00adf6c0
char* ArrHdr48::Last() {
    return base0 + count4 * 48 - 0x30;
}
