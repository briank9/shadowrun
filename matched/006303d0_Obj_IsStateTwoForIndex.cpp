// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [Player] Returns whether the entry with the given number in the array at offset 0x24 is 2; while the number at offset 0x2d0 is below 4, true only for that one entry.
struct Obj {
  char pad0[0x24];
  int tbl[171];
  unsigned s2d0;
  bool IsStateTwoForIndex(unsigned* idx);
};

// FUNCTION: 006303d0
bool Obj::IsStateTwoForIndex(unsigned* idx) {
  unsigned s = s2d0;
  if (s < 4 && s != *idx) return false;
  return tbl[*idx] == 2;
}
