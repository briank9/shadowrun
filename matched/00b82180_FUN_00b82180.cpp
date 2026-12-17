// FLAGS: /O1 /Gy
// STATUS: MATCH
struct S {
    int v;
    S* FUN_00b82180(const S* src);
};

// FUNCTION: 00b82180
S* S::FUN_00b82180(const S* src)
{
    v = src->v;
    return this;
}
