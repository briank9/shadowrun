// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 104-byte entries, whose pointer is the first value of the object.
struct E { int b[26]; };
struct S {
    E* f_0;
    E* FUN_00711e90(int);
};

// FUNCTION: 00711e90
E* S::FUN_00711e90(int i)
{
    return &f_0[i];
}
