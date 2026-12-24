// STATUS: MATCH (callee is a noinline member of an anonymous-namespace class in this file: plain cl then knows it keeps ecx and xmm6 live, as the LTCG original does)
// DOES: [Animation] Works out how strongly each animation of a blender counts for the present input and returns the strongest.
// NAME: Anim::AnimBlender::UpdateWeights
// Anim::AnimBlender::vf19: weight each blend item by its distance to the clamped input point, normalise, return best.
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 { float x, y, z; };
struct Item {
  int pad_0[3];
  Vec3 pos;                                            // +0x0c
  float radius;                                        // +0x18
  int pad_1c;
  float weight;                                        // +0x20
};

extern const float g_zero;
extern const float g_eps;

inline float Fabs(float x) { return (float)fabs((double)x); }
inline float AbsBits(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

inline bool Near(float a, float b, float eps) { return AbsBits(a - b) <= eps; }

struct AnimBlender {
  int pad_0[2];
  Item* items_08[9];                                   // +0x08
  int count_2c;                                        // +0x2c
  float* src_38[3];                                    // +0x38
  int vf19(float dt, int unused);
};

namespace {
struct Clamper {
  int pad_0[14];
  float* src_38[3];                                    // +0x38
  int pad_44[10];
  float last_6c;                                       // +0x6c
  float k_70[6];                                       // +0x70
  __declspec(noinline) void ClampAndAccelerate(float dt, Vec3* v);
};
__declspec(noinline) void Clamper::ClampAndAccelerate(float dt, Vec3* v) {
  if (src_38[0]) v->x = *src_38[0];
  if (src_38[1]) v->y = *src_38[1];
  if (src_38[2]) v->z = *src_38[2] + dt;
  float a = k_70[0] * v->x, b = k_70[1] * v->y, c = k_70[2] * v->z, d = k_70[3] * dt;
  v->x = a * d + b; v->y = b * d + c; v->z = c * d + a;
  last_6c = v->x;
}
}

// FUNCTION: 004aa420 ?vf19@AnimBlender@@QAEHMH@Z
int AnimBlender::vf19(float dt, int unused) {
  Vec3 v;
  v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
  ((Clamper*)this)->ClampAndAccelerate(dt, &v);
  int best = -1;
  float sum = 0.0f;
  float bestW = 0.0f;
  for (int i = 0; i < count_2c; ++i) {
    Item* it = items_08[i];
    float dx = Fabs(v.x - it->pos.x);
    float dy = Fabs(v.y - it->pos.y);
    float dz = Fabs(v.z - it->pos.z);
    float w;
    if (!(Fabs(dx * dx + dy * dy + dz * dz) <= 9.999999747378752e-05)) {
      float r = it->radius;
      float a = 1.0 - dx / r;
      float b = 1.0 - dy / r;
      float c = 1.0 - dz / r;
      if (a < 0.0f) a = 0.0f; else if (a > 1.0f) a = 1.0f;
      if (b < 0.0f) b = 0.0f; else if (b > 1.0f) b = 1.0f;
      if (c < 0.0f) c = 0.0f; else if (c > 1.0f) c = 1.0f;
      w = b * a * c;
    } else {
      w = 1.0f;
    }
    sum = w + sum;
    it->weight = w;
    if (w > bestW) { bestW = w; best = i; }
  }
  if (!Near(sum, g_zero, g_eps)) {
    for (int i = 0; i < count_2c; ++i)
      items_08[i]->weight = items_08[i]->weight / sum;
  }
  return best;
}
