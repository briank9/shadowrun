// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char f_4;
    char pad_5[0x43];
    int f_48;
    int f_4c;
    int f_50;
    int f_54;
    S* FUN_00637900();
};

// FUNCTION: 00637900
S* S::FUN_00637900()
{
    f_48 = 0;
    f_4c = 0x80000000;
    f_4 = 0;
    f_0 = &g_ref_0_0;
    f_50 = 0;
    f_54 = 0;
    return this;
}
