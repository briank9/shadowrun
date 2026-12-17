// STATUS: 57.6% x87 Span init: compare form and fld st(0) duplicate differ (57 vs 59 bytes)
// FLAGS: /O2 /Gy
struct Span4 {
  float x, y, z, w;
  void Init(float a, float b);
};

// FUNCTION: 00aaafc0
void Span4::Init(float a, float b) {
  x = a;
  y = b;
  float d = b - a;
  z = d;
  if (!(d != 0.0f)) { w = 0.0f; } else { w = 1.0f / d; }
}
