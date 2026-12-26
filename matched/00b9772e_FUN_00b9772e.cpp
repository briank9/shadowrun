// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Returns whether the low byte of the low 3 bits of the byte at +0x00 of the object is zero.
// NAME: Xui_Check_Field_00b9772e
// FUNCTION: 00b9772e
struct S {
    unsigned char f_0;
    int FUN_00b9772e();
};
int S::FUN_00b9772e()
{
    return (f_0 & 7) == 0;
}
