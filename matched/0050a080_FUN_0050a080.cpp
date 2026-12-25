// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object times 8.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_0050a080();
};

// FUNCTION: 0050a080
int S::FUN_0050a080() {
    return f_4 * 8;
}
