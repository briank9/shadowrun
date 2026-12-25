// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 328-byte entries, whose pointer is at offset 8 of the object.
struct E { int b[82]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_00455670(int);
};

// FUNCTION: 00455670
E* S::FUN_00455670(int i)
{
    return &f_8[i];
}
