// STATUS: MATCH
struct FlagObj {
  char pad_0[0x80];
  float f80;
  int IsFieldPositive();
};

// FUNCTION: 00864a30
int FlagObj::IsFieldPositive() {
  if (f80 > 0.0f) return 1;
  return 0;
}
