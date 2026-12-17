// STATUS: MATCH (automatch: template stores)
extern char g_ref_4_0;
struct S {
    char pad_0[0x4];
    void* f_4;
    S* Wwise_FUN_009b4820();
};

// FUNCTION: 009b4820
S* S::Wwise_FUN_009b4820()
{
    f_4 = &g_ref_4_0;
    return this;
}
