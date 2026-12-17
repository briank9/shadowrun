// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00abbcc0(int);
};

// FUNCTION: 00abbcc0
S* S::Havok_FUN_00abbcc0(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
