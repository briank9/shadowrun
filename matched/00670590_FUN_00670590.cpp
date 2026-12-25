// STATUS: MATCH
// DOES: [Network] Returns the 32-bit value at offset 8 of the object plus 7 shifted right by 3 bits.
struct S {
    char pad_0[0x8];
    unsigned f_8;
    unsigned FUN_00670590();
};

// FUNCTION: 00670590
unsigned S::FUN_00670590() {
    return (f_8 + 7) >> 3;
}
