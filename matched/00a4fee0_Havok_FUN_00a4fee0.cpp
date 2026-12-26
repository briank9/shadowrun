// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkSocket::ReaderAdapter: sets its vtable and one reference.
// NAME: hkSocket_ReaderAdapter_ctor_00a4fee0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    S* Havok_FUN_00a4fee0();
};

// FUNCTION: 00a4fee0
S* S::Havok_FUN_00a4fee0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_8 = 0;
    return this;
}
