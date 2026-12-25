// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 0x17c of the object.
struct S {
    char pad_0[0x17c];
    int* f_17c;
    int* FUN_004ce340(int);
};

// FUNCTION: 004ce340
int* S::FUN_004ce340(int i)
{
    return &f_17c[i];
}
