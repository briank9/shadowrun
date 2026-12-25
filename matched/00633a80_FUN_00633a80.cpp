// STATUS: MATCH (automatch: template testzero)
// DOES: [Shared] Returns whether the first 32-bit value of the object is zero.
struct S {
    int f_0;
    bool FUN_00633a80();
};

// FUNCTION: 00633a80
bool S::FUN_00633a80()
{
    return f_0 == 0;
}
