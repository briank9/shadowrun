// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Network] Returns whether the 32-bit value at offset 0x1e0 of the object equals 4.
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    bool FUN_0063ed10();
};

// FUNCTION: 0063ed10
bool S::FUN_0063ed10()
{
    return f_1e0 == 4;
}
