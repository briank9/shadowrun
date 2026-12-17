// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* FUN_0071e200();
};

// FUNCTION: 0071e200
S* S::FUN_0071e200()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    return this;
}
