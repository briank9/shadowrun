// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 128-byte entries, whose pointer is the first value of the object.
struct E { int b[32]; };
struct S {
    E* f_0;
    E* FUN_00546c90(int);
};

// FUNCTION: 00546c90
E* S::FUN_00546c90(int i)
{
    return &f_0[i];
}
