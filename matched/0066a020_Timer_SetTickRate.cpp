// FLAGS: /O2 /Gy
struct TickTimer {
  char pad_0[0x28];
  unsigned rate;
  unsigned div20;
  float per;
  void ResetStateBlock();
  void SetTickRate(unsigned v);
};
// FUNCTION: 0066a020
void TickTimer::SetTickRate(unsigned v) {
  rate = v;
  div20 = v / 20;
  per = (float)(1000.0 / (float)v);
  ResetStateBlock();
}
