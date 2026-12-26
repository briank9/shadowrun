// STATUS: MATCH (automatch: template stores)
// DOES: [Image] Sets the vtable 00ff38c0 and returns the object.
// NAME: Obj_ctor_00baf423
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00baf423();
};

// FUNCTION: 00baf423
S* S::FUN_00baf423()
{
    f_0 = &g_ref_0_0;
    return this;
}
