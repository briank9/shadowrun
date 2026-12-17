// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* FUN_00629ed0();
};

// FUNCTION: 00629ed0
S* S::FUN_00629ed0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
