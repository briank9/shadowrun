// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 12-byte entries, whose pointer is at offset 8 of the object.
struct E { int b[3]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_006ec720(int);
};

// FUNCTION: 006ec720
E* S::FUN_006ec720(int i)
{
    return &f_8[i];
}
