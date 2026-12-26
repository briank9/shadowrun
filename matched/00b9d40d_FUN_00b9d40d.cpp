// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Clears +0x04, +0x08 and +0xa8 of the object and returns the object.
// NAME: Xui_Obj_Clear_00b9d40d
struct S {
    char pad_0[0x4];
    int f_4;
    short f_8;
    char pad_a[0x9e];
    int f_a8;
    S* FUN_00b9d40d();
};

// FUNCTION: 00b9d40d
S* S::FUN_00b9d40d()
{
    f_4 = 0;
    f_8 = 0;
    f_a8 = 0;
    return this;
}
