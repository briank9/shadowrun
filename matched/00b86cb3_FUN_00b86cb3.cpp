// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b86cb3
struct S {
    int v;
    S* FUN_00b86cb3(const S* src);
};
S* S::FUN_00b86cb3(const S* src)
{
    v = src->v; return this;
}
