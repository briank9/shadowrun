// STATUS: MATCH
struct FlagObj2 {
  char pad_0[0xcd0];
  float f;
  int IsPositive();
};

// FUNCTION: 007aabd0
int FlagObj2::IsPositive() {
  if (f > 0.0f) return 1;
  return 0;
}
