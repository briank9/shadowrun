// STATUS: MATCH (automatch: template stores)
// NAME: type_info::type_info
// DOES: [Core] Creates an object of the class type_info: sets its vtable.
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00989192(int);
};

// FUNCTION: 00989192
S* S::FUN_00989192(int a0)
{
    f_0 = &g_ref_0_0;
    return this;
}
