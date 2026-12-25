// STATUS: MATCH
// DOES: [Network] Returns whether the 32-bit value at offset 0x54 of the object equals 5.
struct S {
    char pad_0[0x54];
    int f_54;
    bool FUN_00652d70();
};

// FUNCTION: 00652d70
bool S::FUN_00652d70()
{
    if (f_54 == 5) return true;
    return false;
}
