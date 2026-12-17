// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S {
    int f_0;
    S* FUN_00b88ea0();
};

// FUNCTION: 00b88ea0
S* S::FUN_00b88ea0()
{
    f_0 &= 0;
    return this;
}
