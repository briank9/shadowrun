// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Clears +0x00, +0x04, +0x08 and +0x0c of the object and returns the object.
// NAME: Xui_Obj_Clear_00b82153
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    S* FUN_00b82153();
};

// FUNCTION: 00b82153
S* S::FUN_00b82153()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
