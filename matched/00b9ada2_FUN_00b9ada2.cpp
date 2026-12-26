// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns whether bit 0 of the value at +0x28 of the object minus 1 is zero.
// NAME: Xui_Check_Field_00b9ada2
// Flags_Has1At28: (flags & 1) == 1 with the word at +0x28.
struct FlagsC {
  char pad_0[0x28];
  unsigned flags;
  int Has1();
};

// FUNCTION: 00b9ada2
int FlagsC::Has1() {
  return (flags & 1) == 1;
}
