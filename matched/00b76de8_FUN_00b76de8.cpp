// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Clears +0x04, +0x08, +0x0c, +0x10, +0x14 and +0x18 of the object and returns the object.
// NAME: Xui_Obj_Clear_00b76de8
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    S* FUN_00b76de8();
};

// FUNCTION: 00b76de8
S* S::FUN_00b76de8()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    return this;
}
