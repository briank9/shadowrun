// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* FUN_0040ab00();
};

// FUNCTION: 0040ab00
S* S::FUN_0040ab00()
{
    f_4 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
