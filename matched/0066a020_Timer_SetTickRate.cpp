// STATUS: 25.3% original is x87 (fild/fadd/fdivr); default SSE2 build differs; FLAGS x87 variants 4.3%
struct TickTimer {
  char pad_0[0x28];
  unsigned rate;                                       // +0x28
  unsigned div20;                                      // +0x2c
  float per;                                           // +0x30
  void ResetStateBlock();
  void SetTickRate(unsigned v);
};

// FUNCTION: 0066a020
void TickTimer::SetTickRate(unsigned v) {
  rate = v;
  div20 = v / 0x14;
  float t = (float)(int)v;
  if ((int)v < 0) {
    t = t + 4.2949673e+09f;
  }
  per = (float)(1000.0 / t);
  ResetStateBlock();
}
