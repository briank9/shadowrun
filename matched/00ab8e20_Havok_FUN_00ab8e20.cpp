// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00ab8e20(int);
};

// FUNCTION: 00ab8e20
S* S::Havok_FUN_00ab8e20(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
