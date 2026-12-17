// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S {
    char pad_0[0x18];
    int f_18;
    S* FUN_00b8f68c();
};

// FUNCTION: 00b8f68c
S* S::FUN_00b8f68c()
{
    f_18 &= 0;
    return this;
}
