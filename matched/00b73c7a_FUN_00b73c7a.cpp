// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x00 and returns the object.
// NAME: Xui_Obj_Clear_00b73c7a
struct S {
    int f_0;
    S* FUN_00b73c7a();
};

// FUNCTION: 00b73c7a
S* S::FUN_00b73c7a()
{
    f_0 &= 0;
    return this;
}
