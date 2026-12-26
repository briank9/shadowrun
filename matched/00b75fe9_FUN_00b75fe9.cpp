// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Clears +0x00, +0x04 and +0x08 of the object and returns the object.
// NAME: Xui_Obj_Clear_00b75fe9
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* FUN_00b75fe9();
};

// FUNCTION: 00b75fe9
S* S::FUN_00b75fe9()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    return this;
}
