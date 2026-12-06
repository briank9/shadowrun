// STATUS: MATCH
// sr::srGameType::vf95: returns float at +0x2b4 when type field +0xa8 is 3 or 4, else float at +0x2b8
struct srGameType {
  char pad_0[0xa8];
  int field_a8;
  char pad_ac[0x2b4 - 0xac];
  float field_2b4;
  float field_2b8;
  float vf95();
};

// FUNCTION: 0075a360
float srGameType::vf95() {
  int t = field_a8;
  if (t == 3 || t == 4) return field_2b4;
  return field_2b8;
}
