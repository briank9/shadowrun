// STATUS: MATCH (automatch: template testzero)
// DOES: [Shared] Returns whether the first 32-bit value of the object is zero.
struct S {
    int f_0;
    bool FUN_00494780();
};

// FUNCTION: 00494780
bool S::FUN_00494780()
{
    return f_0 == 0;
}
