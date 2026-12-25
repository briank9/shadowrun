// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 44-byte entries, whose pointer is the first value of the object.
struct E { int b[11]; };
struct S {
    E* f_0;
    E* FUN_00885d30(int);
};

// FUNCTION: 00885d30
E* S::FUN_00885d30(int i)
{
    return &f_0[i];
}
