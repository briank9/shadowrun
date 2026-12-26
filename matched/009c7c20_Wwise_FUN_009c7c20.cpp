// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x04 and +0x08 of the object, sets the vtable 00f65154 and returns the object.
// NAME: Wwise_Obj_ctor_009c7c20
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    S* Wwise_FUN_009c7c20();
};

// FUNCTION: 009c7c20
S* S::Wwise_FUN_009c7c20()
{
    f_4 = 0;
    f_8 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
