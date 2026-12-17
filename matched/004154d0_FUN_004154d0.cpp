// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    S* FUN_004154d0();
};

// FUNCTION: 004154d0
S* S::FUN_004154d0()
{
    f_4 = 0;
    f_0 = &g_ref_0_0;
    f_8 = 0;
    return this;
}
