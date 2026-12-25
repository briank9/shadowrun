// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 2-byte entries, whose pointer is at offset 8 of the object.
struct S {
    char pad_0[0x8];
    short* f_8;
    short* FUN_004ce560(int);
};

// FUNCTION: 004ce560
short* S::FUN_004ce560(int i)
{
    return &f_8[i];
}
