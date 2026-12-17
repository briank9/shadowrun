// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S {
    int f_0;
    int f_4;
    S* FUN_00b745ff();
};

// FUNCTION: 00b745ff
S* S::FUN_00b745ff()
{
    f_0 &= 0;
    f_4 = 0x5840;
    return this;
}
