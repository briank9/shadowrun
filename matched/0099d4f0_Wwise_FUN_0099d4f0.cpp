// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Probably: creates an empty group of sound states with its lists.
// NAME: Wwise::StateGroup_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    char pad_1c[0xc];
    int f_28;
    int f_2c;
    int f_30;
    char pad_34[0x4];
    int f_38;
    int f_3c;
    int f_40;
    int f_44;
    S* Wwise_FUN_0099d4f0();
};

// FUNCTION: 0099d4f0
S* S::Wwise_FUN_0099d4f0()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    f_28 = 0;
    f_2c = 0;
    f_30 = 0;
    f_38 = 0xffffffff;
    f_3c = 0;
    f_40 = 0;
    f_44 = 0;
    return this;
}
