// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkMoppModifier: sets the vtable 00fcd384 (hkMoppModifier) and returns the object.
// NAME: hkMoppModifier_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Havok_FUN_00a5b800();
};

// FUNCTION: 00a5b800
S* S::Havok_FUN_00a5b800()
{
    f_0 = &g_ref_0_0;
    return this;
}
