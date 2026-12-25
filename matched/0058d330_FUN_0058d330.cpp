// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 16-byte entries, whose pointer is the first value of the object through the address in the first argument.
struct S {
    int base;
    int* FUN_0058d330(int* out, int idx);
};

// FUNCTION: 0058d330
int* S::FUN_0058d330(int* out, int idx)
{
    *out = base + idx * 16;
    return out;
}
