// STATUS: MATCH
// DOES: [Shared] Returns whether the first 32-bit value of the object is at least 4.
struct S {
    unsigned f_0;
    int FUN_006316a0();
};

// FUNCTION: 006316a0
int S::FUN_006316a0()
{
    return f_0 >= 4 ? 1 : 0;
}
