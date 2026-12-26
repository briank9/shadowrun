// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkSampledHeightFieldShape: sets its vtable, type and one reference.
// NAME: hkSampledHeightFieldShape_ctor_00a57ad0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    int f_c;
    S* Havok_FUN_00a57ad0();
};

// FUNCTION: 00a57ad0
S* S::Havok_FUN_00a57ad0()
{
    f_6 = 1;
    f_8 = 0;
    f_c = 0x16;
    f_0 = &g_ref_0_0;
    return this;
}
