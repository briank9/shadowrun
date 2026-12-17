// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    char pad_8[0x48];
    int f_50;
    int f_54;
    int f_58;
    int f_5c;
    S* Wwise_FUN_009f6300();
};

// FUNCTION: 009f6300
S* S::Wwise_FUN_009f6300()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_50 = 0;
    f_54 = 0;
    f_58 = 0;
    f_5c = 0;
    return this;
}
