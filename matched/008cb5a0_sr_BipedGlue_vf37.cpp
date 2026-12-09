// STATUS: 56.7% normalize block regalloc: original CSEs dir.x but reloads dir.y/z after the n.x store and uses cvtpd2ps after sqrtsd. matched/scratch/big_1589_n2.cpp (n = dir * (1.0f/dir.Length())) is off by only one extra x reload (scores 53.4 due to shift)
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  bool NearEqual(const Vec3& o, const Vec3& tol) const;
  float Dot(const Vec3& o) const;
  __forceinline void Normalize() {
    float inv = 1.0f / sqrtf(x * x + y * y + z * z);
    x *= inv;
    y *= inv;
    z *= inv;
  }
};
const Vec3& Vec3_Zero();
const Vec3& Vec3_Eps();
struct Angle {
  float v;
  Angle& Wrap();
};
struct State { int GetValue0xC(); };

namespace sr {
struct BipedGlue {
  char pad_0[0x4c];
  State* st;                                  // +0x4c
  char pad_50[0xad - 0x50];
  bool bad;                                   // +0xad
  char pad_ae[0x100 - 0xae];
  Vec3 dir;                                   // +0x100
  float vf37(int a, Vec3 v);
};

// FUNCTION: 008cb5a0
float BipedGlue::vf37(int a, Vec3 v)
{
  Angle r;
  r.v = 0.0f;
  int s = st->GetValue0xC();
  if (s != 3 && s != 5 && bad) {
    if (!v.NearEqual(Vec3_Zero(), Vec3_Eps()) && !dir.NearEqual(Vec3_Zero(), Vec3_Eps())) {
      Vec3 n = dir;
      n.Normalize();
      v.x = (float)acos((double)n.Dot(v)); r.v = (float)(v.x - 1.5707963267948966);
      r.Wrap();
    }
  }
  return r.v;
}
}
