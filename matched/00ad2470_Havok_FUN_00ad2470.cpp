// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkWorldDeletionListener: sets the vtable 00fe9de8 (hkWorldDeletionListener) and returns the object.
// NAME: hkWorldDeletionListener_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Havok_FUN_00ad2470();
};

// FUNCTION: 00ad2470
S* S::Havok_FUN_00ad2470()
{
    f_0 = &g_ref_0_0;
    return this;
}
