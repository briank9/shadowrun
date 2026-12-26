// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns whether bit 0 of the value at +0x04 of the object minus 1 is zero.
// NAME: Xui_Check_Field_00b88d16
// Flags_Has1: (flags & 1) == 1.
struct FlagsB {
  int f0;
  unsigned flags;
  int Has1();
};

// FUNCTION: 00b88d16
int FlagsB::Has1() {
  return (flags & 1) == 1;
}
