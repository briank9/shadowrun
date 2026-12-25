// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object times 8.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_00510320();
};

// FUNCTION: 00510320
int S::FUN_00510320() {
    return f_4 * 8;
}
