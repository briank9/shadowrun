// STATUS: MATCH (automatch: template arrayat)
// DOES: [Containers] Returns the address of one entry of the array of 4-byte entries that starts at the object.
struct S {
    int f_0[1];
    int* FUN_008eacf0(int);
};

// FUNCTION: 008eacf0
int* S::FUN_008eacf0(int i)
{
    return &f_0[i];
}
