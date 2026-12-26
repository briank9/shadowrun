// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets the bits 1 in the value at +0x84 of the object.
// NAME: Xui_Obj_SetValues_00b74209
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_00b74209();
};

// FUNCTION: 00b74209
void S::FUN_00b74209()
{
    f_84 |= 1;
}
