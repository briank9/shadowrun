// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the vtable of the base class for movement data of an animation and one reference.
// NAME: hkAnimatedReferenceFrame_ctor_00a42e20
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00a42e20(int);
};

// FUNCTION: 00a42e20
S* S::Havok_FUN_00a42e20(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
