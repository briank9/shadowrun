// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Creates an empty object with table 0xf64420; probably settings that belong to a sound object.
// NAME: Wwise::Positioning_ctorB
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
    S* Wwise_FUN_009b91f0();
};

// FUNCTION: 009b91f0
S* S::Wwise_FUN_009b91f0()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    f_1c = 0;
    f_20 = 0;
    return this;
}
