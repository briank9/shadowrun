// STATUS: MATCH
// DOES: [Game modes] Returns the float at offset 0x2b4 when the value at offset 0xa8 is 3 or 4, else the one at offset 0x2b8; virtual function 149 of sr::srGameType and 4 more classes.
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
