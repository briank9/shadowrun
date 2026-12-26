// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x08 and +0x04 of the object, sets the vtable 00ff35a8 and returns the object.
// NAME: Xui_Obj_ctor_00ba29df
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    S* FUN_00ba29df();
};

// FUNCTION: 00ba29df
S* S::FUN_00ba29df()
{
    f_8 &= 0;
    f_4 &= 0;
    f_0 = &g_ref_0_0;
    return this;
}
