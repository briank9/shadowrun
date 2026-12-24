// STATUS: MATCH
// DOES: [Biped] Returns the angle between the given vector and the body's stored direction, minus 90 degrees. Returns 0 when either vector is zero, in states 3 and 5, or when the check is switched off.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline float Length() const;
  __forceinline void SetScaled(const Vec3& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
  bool NearEqual(const Vec3& o, const Vec3& tol) const;
  float Dot(const Vec3& o) const;

};

// the by-reference length helper lets cl keep x in a register while y and z are read again after each store
__forceinline float LengthOf(const float& x, const float& y, const float& z) { return sqrtf(x * x + y * y + z * z); }
__forceinline float Vec3::Length() const { return LengthOf(x, y, z); }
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
      const Vec3* p = &dir; const Vec3& d = *p; const Vec3& e = *p;
      Vec3 n; float scale;
      scale = 1.0f / d.Length();
      n.SetScaled(e, scale);
      v.x = (float)acos((double)n.Dot(v));
      r.v = (float)(v.x - 1.57079637f);
      r.Wrap();
    }
  }
  return r.v;
}
}
