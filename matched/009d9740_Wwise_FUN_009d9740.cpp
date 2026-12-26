// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f65800, sets +0x04 of the object to -1 and returns the object.
// NAME: Wwise_Obj_ctor_009d9740
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* Wwise_FUN_009d9740();
};

// FUNCTION: 009d9740
S* S::Wwise_FUN_009d9740()
{
    f_0 = &g_ref_0_0;
    f_4 = 0xffffffff;
    return this;
}
