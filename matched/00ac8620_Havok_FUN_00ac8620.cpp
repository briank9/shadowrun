// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkMultiThreadedSimulation::MtPhantomBroadPhaseListener: sets its vtable and one reference.
// NAME: hkMultiThreadedSimulation_MtPhantomBroadPhaseListener_ctor_00ac8620
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    S* Havok_FUN_00ac8620();
};

// FUNCTION: 00ac8620
S* S::Havok_FUN_00ac8620()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_8 = 0;
    return this;
}
