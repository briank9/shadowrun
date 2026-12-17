// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S* FUN_00b7689f();
};

// FUNCTION: 00b7689f
S* S::FUN_00b7689f()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
