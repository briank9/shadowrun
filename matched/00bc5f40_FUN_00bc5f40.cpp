// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00bc5f40();
};

// FUNCTION: 00bc5f40
S* S::FUN_00bc5f40()
{
    f_0 = &g_ref_0_0;
    return this;
}
