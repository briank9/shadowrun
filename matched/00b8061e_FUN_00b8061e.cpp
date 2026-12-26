// STATUS: MATCH (automatch: template testzero)
// DOES: [UI] Returns whether the value at +0x08 of the object is zero.
// NAME: Xui_Check_Field_00b8061e
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_00b8061e();
};

// FUNCTION: 00b8061e
bool S::FUN_00b8061e()
{
    return f_8 == 0;
}
