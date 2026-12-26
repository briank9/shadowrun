// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkMultiThreadedSimulation::MtBroadPhaseBorderListener: sets its vtable and one reference.
// NAME: hkMultiThreadedSimulation_MtBroadPhaseBorderListener_ctor_00ac8640
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    S* Havok_FUN_00ac8640();
};

// FUNCTION: 00ac8640
S* S::Havok_FUN_00ac8640()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_8 = 0;
    return this;
}
