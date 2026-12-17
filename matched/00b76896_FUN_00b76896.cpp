// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00b76896();
};

// FUNCTION: 00b76896
S* S::FUN_00b76896()
{
    f_0 = &g_ref_0_0;
    return this;
}
