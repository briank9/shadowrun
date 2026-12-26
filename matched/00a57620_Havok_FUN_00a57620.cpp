// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkTransformShape that was loaded from a file: only sets what the file does not hold (vtable, reference count).
// NAME: hkTransformShape_ctorFinish_00a57620
extern char g_ref_0_0;
extern char g_ref_10_1;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    void* f_10;
    S* Havok_FUN_00a57620(int);
};

// FUNCTION: 00a57620
S* S::Havok_FUN_00a57620(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_10 = &g_ref_10_1;
    f_c = 0x1c;
    return this;
}
