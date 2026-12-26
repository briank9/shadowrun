// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Clears the bits 8 in the value at +0x04 of the object.
// NAME: Xui_Obj_Clear_00b88d46
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_00b88d46();
};

// FUNCTION: 00b88d46
void S::FUN_00b88d46()
{
    f_4 &= 0xfffffff7;
}
