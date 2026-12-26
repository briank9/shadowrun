// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkRemoveTerminalsMoppModifier: sets the vtable 00fcd394 (hkRemoveTerminalsMoppModifier) and returns the object.
// NAME: hkRemoveTerminalsMoppModifier_ctor_00a5bc00
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Havok_FUN_00a5bc00(int);
};

// FUNCTION: 00a5bc00
S* S::Havok_FUN_00a5bc00(int a0)
{
    f_0 = &g_ref_0_0;
    return this;
}
