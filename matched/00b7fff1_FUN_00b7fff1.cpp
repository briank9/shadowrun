// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns whether bit 3 (value 8) of the value at +0x04 of the object minus 8 is zero.
// NAME: Xui_Check_Field_00b7fff1
// Flags_Has8: (flags & 8) == 8.
struct FlagsA {
  int f0;
  unsigned flags;
  int Has8();
};

// FUNCTION: 00b7fff1
int FlagsA::Has8() {
  return (flags & 8) == 8;
}
