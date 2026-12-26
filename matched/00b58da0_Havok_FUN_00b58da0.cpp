// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkPhantomListener: sets the vtable 00fecdfc (hkPhantomListener) and returns the object.
// NAME: hkPhantomListener_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Havok_FUN_00b58da0();
};

// FUNCTION: 00b58da0
S* S::Havok_FUN_00b58da0()
{
    f_0 = &g_ref_0_0;
    return this;
}
