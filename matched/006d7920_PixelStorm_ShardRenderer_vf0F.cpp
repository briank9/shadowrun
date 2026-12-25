// STATUS: MATCH
// NAME: PixelStorm::ShardRenderer::InitParticle
// DOES: [Particles] Prepares a new splinter: does the work of the base class and stores the sine of the angle from its curve.
#include <math.h>
struct Curve {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10();
  virtual float Eval(int a);
};
struct HexTubeRenderer {
  virtual void vf00();
  char pad_4[0x8c];
  Curve* curve;
  void vf0F(int a, int b, float* out, int d);
};
struct ShardRenderer : HexTubeRenderer {
  void vf0F(int a, int b, float* out, int d);
};
// FUNCTION: 006d7920
void ShardRenderer::vf0F(int a, int b, float* out, int d) {
  HexTubeRenderer::vf0F(a, b, out, d);
  float t = curve->Eval(a);
  *out = sinf(t);
}
