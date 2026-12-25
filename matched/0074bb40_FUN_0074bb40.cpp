// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 16-byte entries, whose pointer is at offset 4 of the object.
struct E { int b[4]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_0074bb40(int);
};

// FUNCTION: 0074bb40
E* S::FUN_0074bb40(int i)
{
    return &f_4[i];
}
