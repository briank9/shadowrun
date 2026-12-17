// STATUS: MATCH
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
