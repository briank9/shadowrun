// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Creates a sound output without a device, which only keeps the time.
// NAME: Wwise::SinkDummy_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    S* Wwise_FUN_009d2330();
};

// FUNCTION: 009d2330
S* S::Wwise_FUN_009d2330()
{
    f_18 = 0;
    f_4 = 0x4f000000;
    f_8 = 0xcf000000;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
