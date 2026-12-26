// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets the bits 8 in the value at +0x04 of the object.
// NAME: Xui_Obj_SetValues_00b88d41
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_00b88d41();
};

// FUNCTION: 00b88d41
void S::FUN_00b88d41()
{
    f_4 |= 8;
}
