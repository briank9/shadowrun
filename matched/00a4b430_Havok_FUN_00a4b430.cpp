// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x06 of the object to 1, sets the vtable 00fca6d0 and returns the object.
// NAME: Havok_Obj_ctor_00a4b430
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00a4b430();
};

// FUNCTION: 00a4b430
S* S::Havok_FUN_00a4b430()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
