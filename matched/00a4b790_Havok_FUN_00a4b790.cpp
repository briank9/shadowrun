// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    S* Havok_FUN_00a4b790();
};

// FUNCTION: 00a4b790
S* S::Havok_FUN_00a4b790()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_8 = 0xffffffff;
    return this;
}
