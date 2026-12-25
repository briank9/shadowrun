// STATUS: MATCH
// DOES: [Menus] Returns whether the pointer at offset 0x68 of the object is set and the value at offset 0xc is 1.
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
