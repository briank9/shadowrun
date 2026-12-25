// STATUS: MATCH
// DOES: [Bots] Blends between a low and a high value by the level of difficulty; two marks let the value rise only in one half of the range.
struct LerpF {
  char pad_0[0xc];
  float a;
  float b;
  bool easeOut;
  bool easeIn;
  float ModeBlendFloat(float t);
};

// FUNCTION: 0052e460
float LerpF::ModeBlendFloat(float t)
{
  if (easeOut) {
    if (t <= 0.5f) return a;
    t = t - 0.5;
  } else if (easeIn) {
    if (t >= 0.5f) return b;
    t = t * 0.5;
  }
  return a + (b - a) * t;
}
