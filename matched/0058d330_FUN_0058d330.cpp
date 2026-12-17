// STATUS: MATCH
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
