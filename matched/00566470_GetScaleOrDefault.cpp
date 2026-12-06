// STATUS: MATCH
extern float g_defaultScale;   // float constant 1/640 at 0x00f28808

struct ScaleHolder {
  char pad_0[0x138];
  float scale_138;
  float timestep_13c;
  float GetScaleOrDefault(int p);
};

// FUNCTION: 00566470
float ScaleHolder::GetScaleOrDefault(int p) {
  if (p == 0) return scale_138;
  return g_defaultScale;
}
