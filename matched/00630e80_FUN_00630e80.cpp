// STATUS: MATCH
// DOES: [Core] Returns whether the number at offset 0x30 is above zero.
struct S {
    char pad_0[0x30];
    unsigned f_30;
    bool FUN_00630e80();
};

// FUNCTION: 00630e80
bool S::FUN_00630e80() {
    return 0u < f_30;
}
