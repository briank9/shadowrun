// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Clears +0x00, +0x04 and +0x08 of the object, sets +0x0c to 1 and returns the object.
// NAME: Xui_Obj_Init_00b74aff
struct S {
    int f_0;
    int f_4;
    int f_8;
    char f_c;
    S* FUN_00b74aff();
};

// FUNCTION: 00b74aff
S* S::FUN_00b74aff()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 1;
    return this;
}
