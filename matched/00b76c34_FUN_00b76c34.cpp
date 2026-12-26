// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x04 and returns the object.
// NAME: Xui_Obj_Clear_00b76c34
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00b76c34();
};

// FUNCTION: 00b76c34
S* S::FUN_00b76c34()
{
    f_4 &= 0;
    return this;
}
