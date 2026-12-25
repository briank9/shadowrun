// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_0045cb40();
};

// FUNCTION: 0045cb40
S* S::FUN_0045cb40()
{
    f_0 = &g_ref_0_0;
    return this;
}
