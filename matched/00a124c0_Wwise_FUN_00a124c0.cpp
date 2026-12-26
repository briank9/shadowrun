// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Creates a peak limiter effect with empty buffers.
// NAME: Wwise::PeakLimiter_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    char pad_c[0x1c];
    int f_28;
    char pad_2c[0x8];
    int f_34;
    int f_38;
    S* Wwise_FUN_00a124c0();
};

// FUNCTION: 00a124c0
S* S::Wwise_FUN_00a124c0()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_28 = 0;
    f_34 = 0;
    f_38 = 0;
    return this;
}
