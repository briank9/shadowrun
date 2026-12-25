// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Debug] Returns whether the first 32-bit value of the object equals 1.
struct S {
    int f_0;
    bool FUN_00633a90();
};

// FUNCTION: 00633a90
bool S::FUN_00633a90()
{
    return f_0 == 1;
}
