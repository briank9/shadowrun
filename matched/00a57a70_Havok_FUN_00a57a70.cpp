// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    S* Havok_FUN_00a57a70(int);
};

// FUNCTION: 00a57a70
S* S::Havok_FUN_00a57a70(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_c = 0x15;
    return this;
}
