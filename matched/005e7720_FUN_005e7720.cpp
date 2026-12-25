// STATUS: MATCH
// DOES: [AI] Returns whether the first 16-bit value of the object is zero.
struct S {
    short f_0;
    int FUN_005e7720();
};

// FUNCTION: 005e7720
int S::FUN_005e7720()
{
    return f_0 == 0;
}
