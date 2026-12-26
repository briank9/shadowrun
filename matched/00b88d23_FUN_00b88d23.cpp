// STATUS: MATCH
// DOES: [UI] Returns whether bit 5 (value 20) of the value at +0x04 of the object differs from 32.
// NAME: Xui_Check_Field_00b88d23
// int result: (f & 0x20) != 0x20 (thiscall, no args)
struct Flags { char pad_0[4]; int f; int Has20() const; };
// FUNCTION: 00b88d23
int Flags::Has20() const { return (f & 0x20) != 0x20; }
