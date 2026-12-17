// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    S* FUN_00412840();
};

// FUNCTION: 00412840
S* S::FUN_00412840()
{
    f_4 = 0;
    f_0 = &g_ref_0_0;
    f_8 = 0;
    return this;
}
