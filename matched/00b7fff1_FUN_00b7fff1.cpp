// STATUS: MATCH
// FLAGS: /O1 /Gy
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
