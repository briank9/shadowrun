// STATUS: MATCH
// FUNCTION: 008158e0
struct VecEntries {
  char pad_0[0x2ec];
  int begin;
  int end;
  int Vec_CountEntries0x14();
};

int VecEntries::Vec_CountEntries0x14() {
  if (begin == 0) {
    return 0;
  }
  return (end - begin) / 0x14;
}
