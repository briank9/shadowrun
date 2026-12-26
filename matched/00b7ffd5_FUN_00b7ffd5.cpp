// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns whether bit 1 (value 2) of the value at +0x04 of the object minus 2 is zero.
// NAME: Xui_Check_Field_00b7ffd5
// Flags_Has2: (flags & 2) == 2.
struct FlagsA {
  int f0;
  unsigned flags;
  int Has2();
};

// FUNCTION: 00b7ffd5
int FlagsA::Has2() {
  return (flags & 2) == 2;
}
