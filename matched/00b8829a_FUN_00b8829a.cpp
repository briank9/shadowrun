// STATUS: MATCH (automatch: template testzero)
// DOES: [UI] Returns whether the value at +0x88 of the object is not zero.
// NAME: Xui_Check_Field_00b8829a
struct S {
    char pad_0[0x88];
    int f_88;
    bool FUN_00b8829a();
};

// FUNCTION: 00b8829a
bool S::FUN_00b8829a()
{
    return f_88 != 0;
}
