// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S* Wwise_FUN_009a99b0();
};

// FUNCTION: 009a99b0
S* S::Wwise_FUN_009a99b0()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 1;
    return this;
}
