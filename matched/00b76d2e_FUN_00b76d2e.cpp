// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x04 and +0x08 of the object and returns the object.
// NAME: Xui_Obj_Clear_00b76d2e
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    S* FUN_00b76d2e();
};

// FUNCTION: 00b76d2e
S* S::FUN_00b76d2e()
{
    f_4 &= 0;
    f_8 &= 0;
    return this;
}
