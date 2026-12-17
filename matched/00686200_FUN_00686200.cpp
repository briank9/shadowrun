// STATUS: MATCH
struct S {
    int base;
    void FUN_00686200(int* out, int idx);
};

// FUNCTION: 00686200
void S::FUN_00686200(int* out, int idx)
{
    *out = base + idx * 8;
}
