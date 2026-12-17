// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S {
    int f_0;
    S* FUN_00b9766e();
};

// FUNCTION: 00b9766e
S* S::FUN_00b9766e()
{
    f_0 &= 0;
    return this;
}
