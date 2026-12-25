// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 116-byte entries, whose pointer is the first value of the object.
struct E { int b[29]; };
struct S {
    E* f_0;
    E* FUN_00594610(int);
};

// FUNCTION: 00594610
E* S::FUN_00594610(int i)
{
    return &f_0[i];
}
