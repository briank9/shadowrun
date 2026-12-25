// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 0x17c of the object.
struct S {
    char pad_0[0x17c];
    int* f_17c;
    int* FUN_0079fa60(int);
};

// FUNCTION: 0079fa60
int* S::FUN_0079fa60(int i)
{
    return &f_17c[i];
}
