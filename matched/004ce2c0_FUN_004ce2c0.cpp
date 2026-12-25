// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 128-byte entries, whose pointer is the first value of the object.
struct E { int b[32]; };
struct S {
    E* f_0;
    E* FUN_004ce2c0(int);
};

// FUNCTION: 004ce2c0
E* S::FUN_004ce2c0(int i)
{
    return &f_0[i];
}
