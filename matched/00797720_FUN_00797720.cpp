// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 32-byte entries, whose pointer is the first value of the object.
struct E { int b[8]; };
struct S {
    E* f_0;
    E* FUN_00797720(int);
};

// FUNCTION: 00797720
E* S::FUN_00797720(int i)
{
    return &f_0[i];
}
