// STATUS: MATCH
// DOES: [UI] Returns whether bit 4 (value 10) of the value at +0x04 of the object differs from 16.
// NAME: Xui_Check_Field_00b88d32
// int result: (f & 0x10) != 0x10 (thiscall, no args)
struct Flags { char pad_0[4]; int f; int Has10() const; };
// FUNCTION: 00b88d32
int Flags::Has10() const { return (f & 0x10) != 0x10; }
