// STATUS: MATCH
struct RangeObj {
  char pad_0[0xa4];
  int fa4;
  int fa8;
  char pad_ac[0xe4 - 0xac];
  int fe4;
  int GetRangeOffsetForIndex(int idx);
};

// FUNCTION: 007a5f50
int RangeObj::GetRangeOffsetForIndex(int idx) {
  if (fa8 == idx || fa8 + 1 == idx) {
    return fe4 + fa4;
  }
  return fe4;
}
