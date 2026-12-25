// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 12-byte entries, whose pointer is the first value of the object.
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_004da420(int);
};

// FUNCTION: 004da420
E* S::FUN_004da420(int i)
{
    return &f_0[i];
}
