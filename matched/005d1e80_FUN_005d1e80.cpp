// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 352-byte entries, whose pointer is the first value of the object.
struct E { int b[88]; };
struct S {
    E* f_0;
    E* FUN_005d1e80(int);
};

// FUNCTION: 005d1e80
E* S::FUN_005d1e80(int i)
{
    return &f_0[i];
}
