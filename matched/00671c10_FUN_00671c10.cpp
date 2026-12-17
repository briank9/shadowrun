// STATUS: MATCH
struct S {
    char pad_0[0x14];
    unsigned f_14;
    bool FUN_00671c10();
};

// FUNCTION: 00671c10
bool S::FUN_00671c10() {
    return 0u < f_14;
}
