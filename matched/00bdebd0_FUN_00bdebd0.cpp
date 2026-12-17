// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Tag9 {
  union { float a; unsigned char t; };
  char pad_4[0x2c];
  float b;
  void Set(int unused, float v);
};

// FUNCTION: 00bdebd0
void Tag9::Set(int unused, float v) {
  b = v;
  a = a + 1.1920928955078125e-07;
  t = 8;
}
