// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 16-byte entries, whose pointer is at offset 0x44 of the object.
struct E { int b[4]; };
struct S {
    char pad_0[0x44];
    E* f_44;
    E* FUN_00578e60(int);
};

// FUNCTION: 00578e60
E* S::FUN_00578e60(int i)
{
    return &f_44[i];
}
