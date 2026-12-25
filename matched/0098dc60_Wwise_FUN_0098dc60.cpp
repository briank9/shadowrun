// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the vtable of the object and returns the object.
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_0098dc60();
};

// FUNCTION: 0098dc60
S* S::Wwise_FUN_0098dc60()
{
    f_0 = &g_ref_0_0;
    return this;
}
