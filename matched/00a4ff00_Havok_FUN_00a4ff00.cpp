// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkSocket::WriterAdapter: sets its vtable and one reference.
// NAME: hkSocket_WriterAdapter_ctor_00a4ff00
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    S* Havok_FUN_00a4ff00();
};

// FUNCTION: 00a4ff00
S* S::Havok_FUN_00a4ff00()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_8 = 0;
    return this;
}
