// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S {
    int f_0;
    int f_4;
    S* FUN_00ba73ab();
};

// FUNCTION: 00ba73ab
S* S::FUN_00ba73ab()
{
    f_0 &= 0;
    f_4 &= 0;
    return this;
}
