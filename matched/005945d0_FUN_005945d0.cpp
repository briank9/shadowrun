// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 900-byte entries, whose pointer is the first value of the object.
struct E { int b[225]; };
struct S {
    E* f_0;
    E* FUN_005945d0(int);
};

// FUNCTION: 005945d0
E* S::FUN_005945d0(int i)
{
    return &f_0[i];
}
