// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets the bits 1 in the value at +0xc8 of the object.
// NAME: Xui_Obj_SetValues_00b882d3
struct S {
    char pad_0[0xc8];
    int f_c8;
    void FUN_00b882d3();
};

// FUNCTION: 00b882d3
void S::FUN_00b882d3()
{
    f_c8 |= 1;
}
