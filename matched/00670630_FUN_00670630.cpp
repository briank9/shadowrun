// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Shared] Returns whether the first 32-bit value of the object equals 0x80000000.
struct S {
    int f_0;
    bool FUN_00670630();
};

// FUNCTION: 00670630
bool S::FUN_00670630()
{
    return f_0 == 0x80000000;
}
