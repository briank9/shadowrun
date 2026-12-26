// STATUS: MATCH (ternary d == 0.0f)
// FLAGS: /O2 /Gy
// DOES: [Physics] Stores start and end time, the length between them and 1 divided by it.
// NAME: hkStepInfo_ctor_00aaafc0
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
  w = (d == 0.0f) ? 0.0f : (1.0f / d);
}
