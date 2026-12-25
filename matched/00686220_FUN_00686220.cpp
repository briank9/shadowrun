// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 88-byte entries, whose pointer is the first value of the object through the address in the first argument.
struct S {
    int base;
    int* FUN_00686220(int* out, int idx);
};

// FUNCTION: 00686220
int* S::FUN_00686220(int* out, int idx)
{
    *out = base + idx * 88;
    return out;
}
