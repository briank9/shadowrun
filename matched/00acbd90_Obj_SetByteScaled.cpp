// FLAGS: /O2 /Gy /EHsc /QIfist
// STATUS: 11.1% partial (see note in log)
// FUNCTION: 00acbd90
struct Obj {
  char pad_0[6];
  unsigned char level;
  void SetByteScaled(float f);
};

void Obj::SetByteScaled(float f) {
  volatile float t = (float)(f * 0.5);
  level = (unsigned char)(int)t;
}
