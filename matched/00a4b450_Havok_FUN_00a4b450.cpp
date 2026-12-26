// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x06 of the object to 1, sets the vtable 00fca6dc and returns the object.
// NAME: Havok_Obj_ctor_00a4b450
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00a4b450();
};

// FUNCTION: 00a4b450
S* S::Havok_FUN_00a4b450()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
