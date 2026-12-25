// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    int* f_10;
    int* FUN_008c81f0(int);
};

// FUNCTION: 008c81f0
int* S::FUN_008c81f0(int i)
{
    return &f_10[i];
}
