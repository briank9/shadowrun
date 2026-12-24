// STATUS: MATCH
// DOES: [Effects] Probably: sets how strongly the player feels a shock, within limits.
// NAME: PixelStorm::Feedback::SetStrength
struct Obj {
  char pad_0[0x4c];
  float f4c;   // +0x4c
  char pad_50[0x4];
  float f54;   // +0x54
  char pad_58[0x4];
  float f5c;   // +0x5c
  char pad_60[0x8];
  float f68;   // +0x68
  char pad_6c[0x8];
  float f74;   // +0x74
  char pad_78[0x10];
  float f88;   // +0x88
  void ClampScaleFactors(float s);
};

// FUNCTION: 006ba9f0
void Obj::ClampScaleFactors(float s) {
  f88 = s;
  f74 *= (0.33f > (double)s ? 0.33f : s);
  f68 *= (0.33f > (double)s ? 0.33f : s);
  f54 *= (0.33f > (double)s ? 0.33f : s);
  f4c *= (0.33f > (double)s ? 0.33f : s);
  f5c *= (0.33f > (double)s ? 0.33f : s);
}
