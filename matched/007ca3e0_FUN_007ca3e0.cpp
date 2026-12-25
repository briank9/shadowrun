// STATUS: MATCH
// DOES: [Rendering] Returns the sum of the 32-bit value at offset 0x28 of the object times 0x50 and the 32-bit value at offset 0x10 of the object plus 0x30.
struct Table80 {
    char pad_0[0x10];
    char* base10;
    char pad_14[0x14];
    int count28;
    char* Entry();
};

// FUNCTION: 007ca3e0
char* Table80::Entry() {
    return base10 + count28 * 80 + 0x30;
}
