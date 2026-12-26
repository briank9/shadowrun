// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x08 of the object, sets the vtable 00ff35d0, sets +0x04 to 1 and returns the object.
// NAME: Xui_Obj_ctor_00ba4dbc
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    S* FUN_00ba4dbc();
};

// FUNCTION: 00ba4dbc
S* S::FUN_00ba4dbc()
{
    f_8 &= 0;
    f_0 = &g_ref_0_0;
    f_4 = 1;
    return this;
}
