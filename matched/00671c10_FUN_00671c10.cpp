// STATUS: MATCH
// DOES: [Core] Returns whether the 32-bit value at offset 0x14 of the object is above zero.
struct S {
    char pad_0[0x14];
    unsigned f_14;
    bool FUN_00671c10();
};

// FUNCTION: 00671c10
bool S::FUN_00671c10() {
    return 0u < f_14;
}
