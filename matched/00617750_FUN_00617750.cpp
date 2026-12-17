// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* FUN_00617750();
};

// FUNCTION: 00617750
S* S::FUN_00617750()
{
    f_0 = &g_ref_0_0;
    f_6 = 1;
    return this;
}
