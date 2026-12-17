// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    char pad_8[0x4];
    int f_c;
    int f_10;
    int f_14;
    S* FUN_00423f40();
};

// FUNCTION: 00423f40
S* S::FUN_00423f40()
{
    f_4 = 0;
    f_0 = &g_ref_0_0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}
