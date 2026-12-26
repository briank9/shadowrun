// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f66cc4 and returns the object; virtual function 06 in the vtable 00f66cc4.
// NAME: Wwise_Obj_ctor_00a11010
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_00a11010(int);
};

// FUNCTION: 00a11010
S* S::Wwise_FUN_00a11010(int a0)
{
    f_0 = &g_ref_0_0;
    return this;
}
