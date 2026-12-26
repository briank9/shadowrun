// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets +0x06 of the object to 1, sets the vtable 00ff68b4 and returns the object.
// NAME: Havok_Obj_ctor_00bd8e40
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00bd8e40();
};

// FUNCTION: 00bd8e40
S* S::Havok_FUN_00bd8e40()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
