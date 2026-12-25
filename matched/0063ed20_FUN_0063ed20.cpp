// STATUS: MATCH (automatch: template testzero)
// DOES: [Network] Returns whether the 32-bit value at offset 0x1e0 of the object is not zero.
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    bool FUN_0063ed20();
};

// FUNCTION: 0063ed20
bool S::FUN_0063ed20()
{
    return f_1e0 != 0;
}
