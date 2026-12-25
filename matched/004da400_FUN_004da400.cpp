// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 32-byte entries, whose pointer is at offset 4 of the object.
struct E { int b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_004da400(int);
};

// FUNCTION: 004da400
E* S::FUN_004da400(int i)
{
    return &f_4[i];
}
