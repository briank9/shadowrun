// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 208-byte entries, whose pointer is the first value of the object.
struct E { int b[52]; };
struct S {
    E* f_0;
    E* FUN_005945e0(int);
};

// FUNCTION: 005945e0
E* S::FUN_005945e0(int i)
{
    return &f_0[i];
}
