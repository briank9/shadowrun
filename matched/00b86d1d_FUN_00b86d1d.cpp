// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* FUN_00b86d1d();
};

// FUNCTION: 00b86d1d
S* S::FUN_00b86d1d()
{
    f_0 = &g_ref_0_0;
    f_4 = 1;
    return this;
}
