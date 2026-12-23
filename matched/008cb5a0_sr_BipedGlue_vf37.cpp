// STATUS: 90.2% two conversions of dir.x scheduled later than in the original
// NOTE: _ReadWriteBarrier emits no code, it only makes the compiler reload dir.y and dir.z after each store
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3 {
  float x, y, z;
  __forceinline Vec3() {}
  bool NearEqual(const Vec3& o, const Vec3& tol) const;
  float Dot(const Vec3& o) const;

};

const Vec3& Vec3_Zero();
const Vec3& Vec3_Eps();
struct Angle { float v; Angle& Wrap(); };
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
      Vec3 n; const Vec3* d = &dir;
      float x = d->x, y = d->y, z = d->z;
      float l2 = x * x + y * y + z * z;
       float ln = sqrtf(l2);  float s1 = 1.0f / ln;
      n.x = x * s1; _ReadWriteBarrier(); n.y = d->y * s1; _ReadWriteBarrier(); n.z = d->z * s1;
      v.x = (float)acos((double)n.Dot(v)); r.v = (float)(v.x - 1.5707963267948966);
      r.Wrap();
    }
  }
  return r.v;
}
}
