// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 0x1f0 of the object.
struct S {
    char pad_0[0x1f0];
    int* f_1f0;
    int* FUN_00513610(int);
};

// FUNCTION: 00513610
int* S::FUN_00513610(int i)
{
    return &f_1f0[i];
}
