// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    S* FUN_00b76c95();
};

// FUNCTION: 00b76c95
S* S::FUN_00b76c95()
{
    f_8 &= 0;
    f_4 = 0x5840;
    return this;
}
