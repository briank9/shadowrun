// STATUS: MATCH
// DOES: [Core] Returns whether the byte at offset 0x85 is 1 or 2.
// FUN_00738db0 (20 bytes): bool, true when byte at +0x85 is 1 or 2
struct S {
    char pad_0[0x85];
    unsigned char st85;
    bool FUN_00738db0(void);
};

// FUNCTION: 00738db0
bool S::FUN_00738db0(void) {
    if (st85 == 1 || st85 == 2) {
        return true;
    }
    return false;
}
