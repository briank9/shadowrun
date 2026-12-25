// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 64-byte entries, whose pointer is at offset 8 of the object.
struct E { int b[16]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_004fcbc0(int);
};

// FUNCTION: 004fcbc0
E* S::FUN_004fcbc0(int i)
{
    return &f_8[i];
}
