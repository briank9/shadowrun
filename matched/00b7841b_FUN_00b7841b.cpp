// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    S* FUN_00b7841b();
};

// FUNCTION: 00b7841b
S* S::FUN_00b7841b()
{
    f_4 &= 0;
    f_8 = 0x5840;
    return this;
}
