// STATUS: MATCH
// DOES: [Core] Returns whether the first 32-bit value of the object is at least 3.
struct S {
    unsigned f_0;
    int FUN_0065eee0();
};

// FUNCTION: 0065eee0
int S::FUN_0065eee0()
{
    return f_0 >= 3;
}
