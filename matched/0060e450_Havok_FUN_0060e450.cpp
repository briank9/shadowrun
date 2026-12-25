// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Havok_FUN_0060e450();
};

// FUNCTION: 0060e450
S* S::Havok_FUN_0060e450()
{
    f_0 = &g_ref_0_0;
    return this;
}
