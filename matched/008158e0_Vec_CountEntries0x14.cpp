// STATUS: MATCH
// DOES: [Containers] Returns the number of 20-byte entries of an array, or 0 when it has no memory (start pointer at offset 0x2ec, end pointer at offset 0x2f0).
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
