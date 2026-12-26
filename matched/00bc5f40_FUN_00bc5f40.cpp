// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets up an object of the class Generic::CustomHeap: sets the vtable 00ff64fc (Generic::CustomHeap) and returns the object.
// NAME: CustomHeap_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00bc5f40();
};

// FUNCTION: 00bc5f40
S* S::FUN_00bc5f40()
{
    f_0 = &g_ref_0_0;
    return this;
}
