// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 512-byte entries, whose pointer is the first value of the object.
struct E { int b[128]; };
struct S {
    E* f_0;
    E* FUN_0062de80(int);
};

// FUNCTION: 0062de80
E* S::FUN_0062de80(int i)
{
    return &f_0[i];
}
