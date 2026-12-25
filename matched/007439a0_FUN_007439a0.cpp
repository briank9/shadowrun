// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_007439a0(int);
};

// FUNCTION: 007439a0
int* S::FUN_007439a0(int i)
{
    return &f_4[i];
}
