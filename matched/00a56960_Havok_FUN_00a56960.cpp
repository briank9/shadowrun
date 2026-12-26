// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkSingleShapeContainer: sets the vtable 00fcd0d4 (hkSingleShapeContainer) and returns the object.
// NAME: hkSingleShapeContainer_ctor_00a56960
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Havok_FUN_00a56960(int);
};

// FUNCTION: 00a56960
S* S::Havok_FUN_00a56960(int a0)
{
    f_0 = &g_ref_0_0;
    return this;
}
