// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    S* FUN_004096a0();
};

// FUNCTION: 004096a0
S* S::FUN_004096a0()
{
    f_4 = 0;
    f_0 = &g_ref_0_0;
    f_c = 0;
    f_8 = 0;
    return this;
}
