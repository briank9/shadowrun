// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns whether bit 1 (value 2) of the value at +0x28 of the object minus 2 is zero.
// NAME: Xui_Check_Field_00b9adce
// Flags_Has2At28: (flags & 2) == 2 with the word at +0x28.
struct FlagsC {
  char pad_0[0x28];
  unsigned flags;
  int Has2();
};

// FUNCTION: 00b9adce
int FlagsC::Has2() {
  return (flags & 2) == 2;
}
