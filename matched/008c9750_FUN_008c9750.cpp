// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x18];
    int f_1c;
    S* FUN_008c9750();
};

// FUNCTION: 008c9750
S* S::FUN_008c9750()
{
    f_0 = &g_ref_0_0;
    f_1c = 3;
    return this;
}
