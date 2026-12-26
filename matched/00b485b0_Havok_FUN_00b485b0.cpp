// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets up an object of the class hkObjectInspector::ObjectListener: sets the vtable 00febf08 (hkObjectInspector::ObjectListener) and returns the object.
// NAME: ObjectListener_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Havok_FUN_00b485b0();
};

// FUNCTION: 00b485b0
S* S::Havok_FUN_00b485b0()
{
    f_0 = &g_ref_0_0;
    return this;
}
