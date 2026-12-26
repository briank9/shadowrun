// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkKeyframedRigidMotion: sets its vtable and one reference.
// NAME: hkKeyframedRigidMotion_ctor_00ab3cf0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x118];
    int f_120;
    S* Havok_FUN_00ab3cf0();
};

// FUNCTION: 00ab3cf0
S* S::Havok_FUN_00ab3cf0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_120 = 0;
    return this;
}
