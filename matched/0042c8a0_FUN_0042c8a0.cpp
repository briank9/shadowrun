// STATUS: MATCH
struct FL {
    char pad_0[0xc];
    int f_c;
    char pad_10[0x68 - 0x10];
    void* f_68;
    int FUN_0042c8a0() const;
};
// FUNCTION: 0042c8a0
int FL::FUN_0042c8a0() const {
    if (f_68 != 0 && f_c == 1) return 1;
    return 0;
}
