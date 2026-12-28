// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns whether bit 0 of the value at +0x0c of the object minus 1 is zero.
// NAME: Xui_Check_Field_00b8828d
struct S {
    char pad_0[0xc];
    unsigned f_c;
    int FUN_00b8828d();
};

// FUNCTION: 00b8828d
int S::FUN_00b8828d()
{
    return (f_c & 1) == 1;
}
