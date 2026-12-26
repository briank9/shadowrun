// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Clears +0x00, +0x04 and +0x08 of the object and returns the object.
// NAME: Xui_Obj_Clear_00b7603a
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* FUN_00b7603a();
};

// FUNCTION: 00b7603a
S* S::FUN_00b7603a()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    return this;
}
