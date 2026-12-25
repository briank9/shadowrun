// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 16-byte entries, whose pointer is at offset 8 of the object.
struct E { int b[4]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_00551880(int);
};

// FUNCTION: 00551880
E* S::FUN_00551880(int i)
{
    return &f_8[i];
}
