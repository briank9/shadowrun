// STATUS: MATCH
// FLAGS: /O1 /Gy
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
