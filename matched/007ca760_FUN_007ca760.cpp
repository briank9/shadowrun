// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 8 of the object.
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_007ca760(int);
};

// FUNCTION: 007ca760
int* S::FUN_007ca760(int i)
{
    return &f_8[i];
}
