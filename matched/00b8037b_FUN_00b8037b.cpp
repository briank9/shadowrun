// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Clears +0x00 and +0x04 of the object and returns the object.
// NAME: Xui_Obj_Clear_00b8037b
struct S {
    int f_0;
    int f_4;
    S* FUN_00b8037b();
};

// FUNCTION: 00b8037b
S* S::FUN_00b8037b()
{
    f_0 &= 0;
    f_4 &= 0;
    return this;
}
