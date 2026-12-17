// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00b753ed();
};

// FUNCTION: 00b753ed
S* S::FUN_00b753ed()
{
    f_0 = &g_ref_0_0;
    return this;
}
