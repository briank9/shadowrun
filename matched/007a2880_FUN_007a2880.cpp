// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 32-byte entries, whose pointer is the first value of the object.
struct E { int b[8]; };
struct S {
    E* f_0;
    E* FUN_007a2880(int);
};

// FUNCTION: 007a2880
E* S::FUN_007a2880(int i)
{
    return &f_0[i];
}
