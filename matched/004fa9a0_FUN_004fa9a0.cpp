// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 112-byte entries, whose pointer is the first value of the object.
struct E { int b[28]; };
struct S {
    E* f_0;
    E* FUN_004fa9a0(int);
};

// FUNCTION: 004fa9a0
E* S::FUN_004fa9a0(int i)
{
    return &f_0[i];
}
