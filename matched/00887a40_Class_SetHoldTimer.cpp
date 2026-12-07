// STATUS: MATCH
extern const double g_f0b0d0;

struct HoldTimer {
  char pad_0[0x78];
  int f78;
  char pad_7c[0x358 - 0x7c];
  float f358;
  void SetHoldTimer(float t);
};

// FUNCTION: 00887a40
void HoldTimer::SetHoldTimer(float t) {
  if (f78 == 7 || f78 == 8) {
    f358 = t + g_f0b0d0;
  }
}
