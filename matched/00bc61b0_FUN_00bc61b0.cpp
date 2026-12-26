// STATUS: MATCH (automatch: template itadd)
// DOES: [Core] Moves the value at +0x00 of the object on by the argument entries of 4 bytes and returns the object.
// NAME: Value_Advance_00bc61b0
struct S {
    int* f_0;
    S& FUN_00bc61b0(int);
};

// FUNCTION: 00bc61b0
S& S::FUN_00bc61b0(int n)
{
    f_0 += n;
    return *this;
}
