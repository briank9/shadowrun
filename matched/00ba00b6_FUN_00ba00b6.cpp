// FLAGS: /O1 /Gy
// STATUS: MATCH
struct S {
    int v;
    S* FUN_00ba00b6(const S* src);
};

// FUNCTION: 00ba00b6
S* S::FUN_00ba00b6(const S* src)
{
    v = src->v;
    return this;
}
