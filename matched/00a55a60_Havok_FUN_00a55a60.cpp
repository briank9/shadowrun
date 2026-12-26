// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkShapeContainer: sets the vtable 00fcd014 (hkShapeContainer) and returns the object.
// NAME: hkShapeContainer_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Havok_FUN_00a55a60();
};

// FUNCTION: 00a55a60
S* S::Havok_FUN_00a55a60()
{
    f_0 = &g_ref_0_0;
    return this;
}
