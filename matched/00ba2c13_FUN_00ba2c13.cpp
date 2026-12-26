// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Clears +0x0c, +0x10 and +0x14 of the object and returns the object.
// NAME: Xui_Obj_Clear_00ba2c13
struct S {
    char pad_0[0xc];
    char f_c;
    char pad_d[0x3];
    int f_10;
    int f_14;
    S* FUN_00ba2c13();
};

// FUNCTION: 00ba2c13
S* S::FUN_00ba2c13()
{
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}
