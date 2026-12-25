// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 0x158 of the object.
struct S {
    char pad_0[0x158];
    int* f_158;
    int* FUN_005198e0(int);
};

// FUNCTION: 005198e0
int* S::FUN_005198e0(int i)
{
    return &f_158[i];
}
