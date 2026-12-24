// STATUS: MATCH
// DOES: [Particles] Sets the width and height of a new flat particle from its side ratio.
// NAME: PixelStorm::BillboardRenderer::InitParticle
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

struct ProjectionRenderer : HexTubeRenderer {
  void vf0F(int a, int b, float* out, int d);
};

// FUNCTION: 006d70c0
void ProjectionRenderer::vf0F(int a, int b, float* out, int d) {
  HexTubeRenderer::vf0F(a, b, out, d);
  float t = curve->Eval(a);
  float r = 1.0 / sqrtf(t * t + 1.0);
  out[0] = r;
  out[1] = r * t;
}
