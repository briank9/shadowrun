// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkConstraintListener: sets the vtable 00fecd80 (hkConstraintListener) and returns the object.
// NAME: hkConstraintListener_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Havok_FUN_00b584d0();
};

// FUNCTION: 00b584d0
S* S::Havok_FUN_00b584d0()
{
    f_0 = &g_ref_0_0;
    return this;
}
