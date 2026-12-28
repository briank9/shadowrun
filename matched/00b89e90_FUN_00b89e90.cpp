// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns whether bit 1 (value 2) of the value at +0xc8 of the object minus 2 is zero.
// NAME: Xui_Check_Field_00b89e90
// FUNCTION: 00b89e90
struct S {
    char pad_0[0xc8];
    int f_c8;
    int FUN_00b89e90();
};
int S::FUN_00b89e90()
{
    return (f_c8 & 2) == 2;
}
