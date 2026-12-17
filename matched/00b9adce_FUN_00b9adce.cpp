// STATUS: MATCH
// FLAGS: /O1 /Gy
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
