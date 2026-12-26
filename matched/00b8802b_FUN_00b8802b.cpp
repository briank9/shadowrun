// STATUS: MATCH (automatch: template testzero)
// DOES: [UI] Returns whether the value at +0x00 of the object is zero.
// NAME: Xui_Check_Field_00b8802b
struct S {
    int f_0;
    bool FUN_00b8802b();
};

// FUNCTION: 00b8802b
bool S::FUN_00b8802b()
{
    return f_0 == 0;
}
