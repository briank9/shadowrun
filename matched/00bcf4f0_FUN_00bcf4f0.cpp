// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00bcf4f0();
};

// FUNCTION: 00bcf4f0
S* S::FUN_00bcf4f0()
{
    f_0 = &g_ref_0_0;
    return this;
}
