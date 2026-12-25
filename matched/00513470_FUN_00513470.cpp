// STATUS: MATCH
// DOES: [Rendering] Returns the 32-bit value at offset 4 of the object times 0x30.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_00513470();
};

// FUNCTION: 00513470
int S::FUN_00513470() {
    return f_4 * 48;
}
