// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char f_4;
    S* FUN_005045a0();
};

// FUNCTION: 005045a0
S* S::FUN_005045a0()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    return this;
}
