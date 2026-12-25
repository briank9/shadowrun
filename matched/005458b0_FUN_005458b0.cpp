// STATUS: MATCH (automatch: template testzero)
// DOES: [Shared] Returns whether the first 32-bit value of the object is zero.
struct S {
    int f_0;
    bool FUN_005458b0();
};

// FUNCTION: 005458b0
bool S::FUN_005458b0()
{
    return f_0 == 0;
}
