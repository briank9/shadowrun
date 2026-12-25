// STATUS: MATCH (automatch: template fieldeq)
// DOES: [Shared] Returns whether the first 32-bit value of the object equals the 32-bit value at offset 4 of the object.
struct S {
    int f_0;
    int f_4;
    bool FUN_00663440();
};

// FUNCTION: 00663440
bool S::FUN_00663440()
{
    return f_0 == f_4;
}
