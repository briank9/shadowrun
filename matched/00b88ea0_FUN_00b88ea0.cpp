// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x00 and returns the object.
// NAME: Xui_Obj_Clear_00b88ea0
struct S {
    int f_0;
    S* FUN_00b88ea0();
};

// FUNCTION: 00b88ea0
S* S::FUN_00b88ea0()
{
    f_0 &= 0;
    return this;
}
