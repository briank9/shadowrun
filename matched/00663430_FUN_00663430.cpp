// STATUS: MATCH (automatch: template testzero)
// DOES: [Shared] Returns whether the first 32-bit value of the object is zero.
struct S {
    int f_0;
    bool FUN_00663430();
};

// FUNCTION: 00663430
bool S::FUN_00663430()
{
    return f_0 == 0;
}
