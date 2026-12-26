// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the vtable of the movement data of an animation after loading and marks it as referenced once.
// NAME: hkDefaultAnimatedReferenceFrame_ctorFinish_00a42e50
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00a42e50(int);
};

// FUNCTION: 00a42e50
S* S::Havok_FUN_00a42e50(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
