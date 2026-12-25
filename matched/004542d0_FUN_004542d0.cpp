// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 328-byte entries, whose pointer is the first value of the object.
struct E { int b[82]; };
struct S {
    E* f_0;
    E* FUN_004542d0(int);
};

// FUNCTION: 004542d0
E* S::FUN_004542d0(int i)
{
    return &f_0[i];
}
