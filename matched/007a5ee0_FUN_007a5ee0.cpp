// STATUS: MATCH (automatch: template testzero)
// DOES: [Shared] Returns whether the first 32-bit value of the object is zero.
struct S {
    int f_0;
    bool FUN_007a5ee0();
};

// FUNCTION: 007a5ee0
bool S::FUN_007a5ee0()
{
    return f_0 == 0;
}
