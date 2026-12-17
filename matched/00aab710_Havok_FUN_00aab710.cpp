// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2c];
    int f_30;
    int f_34;
    S* Havok_FUN_00aab710();
};

// FUNCTION: 00aab710
S* S::Havok_FUN_00aab710()
{
    f_0 = &g_ref_0_0;
    f_30 = 0;
    f_34 = 0;
    return this;
}
