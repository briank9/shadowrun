// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkNullContactMgr: sets its vtable and one reference.
// NAME: hkNullContactMgr_ctor_00aa3e10
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    S* Havok_FUN_00aa3e10();
};

// FUNCTION: 00aa3e10
S* S::Havok_FUN_00aa3e10()
{
    f_6 = 1;
    f_8 = 3;
    f_0 = &g_ref_0_0;
    return this;
}
