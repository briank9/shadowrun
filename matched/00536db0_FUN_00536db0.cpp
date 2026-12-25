// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object times 8.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_00536db0();
};

// FUNCTION: 00536db0
int S::FUN_00536db0() {
    return f_4 * 8;
}
