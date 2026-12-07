// STATUS: MATCH
extern const float g_zero_f_0xf1b18c;

struct Pair {
  float a;
  float b;
  Pair() {
    a = g_zero_f_0xf1b18c;
    b = g_zero_f_0xf1b18c;
  }
};

// FUNCTION: 00546dd0
Pair* Singleton_InitZeroPair() {
  static Pair s;
  return &s;
}
