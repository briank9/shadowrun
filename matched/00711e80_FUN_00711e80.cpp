// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 336-byte entries, whose pointer is at offset 4 of the object.
struct E { int b[84]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_00711e80(int);
};

// FUNCTION: 00711e80
E* S::FUN_00711e80(int i)
{
    return &f_4[i];
}
