// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char f_4;
    char pad_5[0x3f];
    int f_44;
    S* FUN_0067a5c0();
};

// FUNCTION: 0067a5c0
S* S::FUN_0067a5c0()
{
    f_44 = 0x80000000;
    f_4 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
