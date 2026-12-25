// STATUS: MATCH (automatch: template testzero)
// DOES: [Network] Returns whether the 32-bit value at offset 4 of the object is not zero.
struct S {
    char pad_0[0x4];
    int f_4;
    bool FUN_0065cc50();
};

// FUNCTION: 0065cc50
bool S::FUN_0065cc50()
{
    return f_4 != 0;
}
