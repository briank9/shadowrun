// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 44-byte entries, whose pointer is at offset 4 of the object.
struct E { int b[11]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_004458e0(int);
};

// FUNCTION: 004458e0
E* S::FUN_004458e0(int i)
{
    return &f_4[i];
}
