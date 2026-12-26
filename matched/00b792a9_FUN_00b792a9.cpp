// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Clears +0x00, +0x04, +0x08 and +0x0c of the object and returns the object.
// NAME: Xui_Obj_Clear_00b792a9
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    S* FUN_00b792a9();
};

// FUNCTION: 00b792a9
S* S::FUN_00b792a9()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
