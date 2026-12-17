// STATUS: MATCH
// FLAGS: /O1 /Gy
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
