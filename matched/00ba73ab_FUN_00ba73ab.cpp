// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x00 and +0x04 of the object and returns the object.
// NAME: Xui_Obj_Clear_00ba73ab
struct S {
    int f_0;
    int f_4;
    S* FUN_00ba73ab();
};

// FUNCTION: 00ba73ab
S* S::FUN_00ba73ab()
{
    f_0 &= 0;
    f_4 &= 0;
    return this;
}
