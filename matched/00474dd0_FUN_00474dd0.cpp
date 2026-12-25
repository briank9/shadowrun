// STATUS: MATCH (automatch: template testzero)
// DOES: [Core] Returns whether the first 32-bit value of the object is not zero.
struct S {
    int f_0;
    bool FUN_00474dd0();
};

// FUNCTION: 00474dd0
bool S::FUN_00474dd0()
{
    return f_0 != 0;
}
