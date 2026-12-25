// STATUS: MATCH
// DOES: [Core] Returns whether the first 32-bit value of the object is above zero.
struct S {
    unsigned f_0;
    int FUN_0065edf0();
};

// FUNCTION: 0065edf0
int S::FUN_0065edf0()
{
    return 0 < f_0;
}
