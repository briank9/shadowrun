// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 0x174 of the object.
struct S {
    char pad_0[0x174];
    int* f_174;
    int* FUN_004fc980(int);
};

// FUNCTION: 004fc980
int* S::FUN_004fc980(int i)
{
    return &f_174[i];
}
