// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Shared] Returns whether the first 32-bit value of the object equals 0x80000000.
struct S {
    int f_0;
    bool FUN_0067b1c0();
};

// FUNCTION: 0067b1c0
bool S::FUN_0067b1c0()
{
    return f_0 == 0x80000000;
}
