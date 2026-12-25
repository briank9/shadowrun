// STATUS: MATCH
// DOES: [Rendering] Returns the 32-bit value at offset 4 of the object times 0xa0.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_0053a420();
};

// FUNCTION: 0053a420
int S::FUN_0053a420() {
    return f_4 * 160;
}
