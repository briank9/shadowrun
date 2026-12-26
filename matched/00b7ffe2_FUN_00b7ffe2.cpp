// STATUS: MATCH
// DOES: [UI] Returns whether bit 2 (value 4) of the value at +0x04 of the object differs from 4.
// NAME: Xui_Check_Field_00b7ffe2
struct Flag4 { char pad_0[4]; volatile int f; int Test(); };
// FUNCTION: 00b7ffe2
int Flag4::Test() { return ((unsigned char)f & 4) != 4; }
