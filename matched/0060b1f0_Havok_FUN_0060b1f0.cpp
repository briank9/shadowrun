// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 128-byte entries, whose pointer is the first value of the object.
struct E { int b[32]; };
struct S {
    E* f_0;
    E* Havok_FUN_0060b1f0(int);
};

// FUNCTION: 0060b1f0
E* S::Havok_FUN_0060b1f0(int i)
{
    return &f_0[i];
}
