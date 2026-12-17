// FLAGS: /O1 /Gy
// STATUS: MATCH
struct S {
    int v;
    S* FUN_00b7dff6(const S* src);
};

// FUNCTION: 00b7dff6
S* S::FUN_00b7dff6(const S* src)
{
    v = src->v;
    return this;
}
