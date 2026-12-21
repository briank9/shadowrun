// STATUS: MATCH (automatch: twin of 00546dd0)
extern const float g_zero_f_0xf1b190;

struct Pair {
  float a;
  float b;
  Pair() {
    a = g_zero_f_0xf1b190;
    b = g_zero_f_0xf1b190;
  }
};

// FUNCTION: 00566860
Pair* FUN_00566860() {
  static Pair s;
  return &s;
}
