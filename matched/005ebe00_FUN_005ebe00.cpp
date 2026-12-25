// STATUS: MATCH
// DOES: [AI] Sets the 32-bit values at offsets 0xc, 0x10 and 0x14 of the object to zero, sets the 32-bit value at offset 0 of the object to -1, sets the float at offset 4 of the object to zero and returns the object.
struct S_005ebe00 {
    int a;
    float f;
    int pad8;
    int b, c, d;
    // FUNCTION: 005ebe00
    S_005ebe00* FUN_005ebe00();
};
S_005ebe00* S_005ebe00::FUN_005ebe00() {
    b = 0; c = 0; d = 0;
    a = -1;
    f = 0.0f;
    return this;
}
