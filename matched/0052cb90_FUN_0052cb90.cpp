// STATUS: MATCH
struct S {
    int base;
    void FUN_0052cb90(int* out, int idx);
};

// FUNCTION: 0052cb90
void S::FUN_0052cb90(int* out, int idx)
{
    *out = base + idx * 8;
}
