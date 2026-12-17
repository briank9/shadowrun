// STATUS: MATCH
struct S00bcecd0 {
  char pad0[0x2c];
  float a;
  float b;
  void Set(float x, float y);
};

// FUNCTION: 00bcecd0
void S00bcecd0::Set(float x, float y) {
  a = x;
  b = y;
}
