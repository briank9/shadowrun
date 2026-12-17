// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* FUN_00ba1422();
};

// FUNCTION: 00ba1422
S* S::FUN_00ba1422()
{
    f_0 = &g_ref_0_0;
    f_4 = 1;
    return this;
}
