// STATUS: MATCH (automatch: template testzero)
// DOES: [UI] Returns whether the value at +0xb8 of the object is not zero.
// NAME: Xui_Check_Field_00b9bafc
struct S {
    char pad_0[0xb8];
    int f_b8;
    bool FUN_00b9bafc();
};

// FUNCTION: 00b9bafc
bool S::FUN_00b9bafc()
{
    return f_b8 != 0;
}
