// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 0x174 of the object.
struct S {
    char pad_0[0x174];
    int* f_174;
    int* FUN_006fd100(int);
};

// FUNCTION: 006fd100
int* S::FUN_006fd100(int i)
{
    return &f_174[i];
}
