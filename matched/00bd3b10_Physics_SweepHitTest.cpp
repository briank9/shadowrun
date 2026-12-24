// STATUS: MATCH
// DOES: [Physics] Casts a shape along the up axis at two positions, picks the nearer hit and returns the contact point and normal; false when neither cast hits.
// NOTE: helpers with a letter at the end repeat the plain one with other component accessors, for the operand order at one call
#include <math.h>
#pragma intrinsic(fabs)
struct hkBool {
  char value;
  hkBool() {}
  hkBool(bool b) : value(b) {}
  operator bool() const { return value != 0; }
};
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal() {} __forceinline hkSimdReal(const hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  hkVector4() {}
  hkVector4(const hkVector4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
  hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline bool CloseTo(const hkVector4& b, float tolerance) const {
    hkVector4 d;
    d.setSub4(*this, b);
    hkVector4 a;
    a.x = fabsf(d.x); a.y = fabsf(d.y); a.z = fabsf(d.z); a.w = fabsf(d.w);
    unsigned mask = (a.x <= tolerance ? 8 : 0) | (a.y <= tolerance ? 4 : 0)
                  | (a.z <= tolerance ? 2 : 0) | (a.w <= tolerance ? 1 : 0);
    return (mask & 14) == 14;
  }
  __forceinline void setAddMulS4(const hkVector4& a, const hkVector4& b, const hkReal& rs) { hkReal s = rs; x = a.x + s * b.x; (*this)(1) = s * b(1) + a(1); z = a.z + s * b.z; (*this)(3) = a.w + s * b(3); }
  __forceinline void setAddMulS4B(const hkVector4& a, const hkVector4& b, const hkSimdReal rs) { hkReal s = rs; x = a.x + s * b.x; y = a.y + s * b.y; z = a.z + s * b.z; w = a.w + s * b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); y = a.y - b.y; z = a.z - b.z; w = a(3) - b.w; }
  __forceinline void setAddMulS4C(const hkVector4& a, const hkVector4& b, hkReal rs) { hkReal s = rs; x = a.x + s * b.x; (*this)(1) = a(1) + s * b.y; (*this)(2) = a.z + b(2) * s; w = a.w + s * b.w; }
  __forceinline hkReal dot(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkSimdReal dotB(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
typedef hkVector4 Vec;
struct Caster {
  virtual void v0();
  virtual hkBool Cast(const Vec& start, const Vec& end, float& fraction, Vec& normal);
};
struct Sweep {
  char pad0[0x40];
  Vec axis;
  char pad50[0x7c - 0x50];
  float up, down;
  hkBool Physics_SweepHitTest(Caster*, const Vec&, const Vec&, Vec&, Vec&);
};

// FUNCTION: 00bd3b10
hkBool Sweep::Physics_SweepHitTest(Caster* caster, const Vec& first, const Vec& second,
                                   Vec& point, Vec& normal)
{
  const float above = up;
  float below = down;
  float length = above + below;
  normal.set(0, 1, 0, 0);
  float fraction = 3.40282e38f;
  Vec n1, n2;
  hkBool hit1;
  Vec endpoint;
  {
    Vec bottom;
    bottom.setAddMulS4(first, axis, -below);
    endpoint.setAddMulS4B(first, axis, above);
    hit1 = caster->Cast(endpoint, bottom, fraction, n1);
  }
  hkBool hit2 = false;
  float estimate = 3.40282e38f;
  if (!second.CloseTo(first, 0.001f)) {
    Vec top;
    endpoint.setAddMulS4C(second, axis, -below);
    top.setAddMulS4C(second, axis, above);
    float param;
    hit2 = caster->Cast(top, endpoint, param, n2);
    if (hit2) {
      Vec diff, contact;
      diff.setSub4(endpoint, top);
      contact.setAddMulS4(top, diff, param);
      // Intersect the first sweep with the plane at the second contact.
      Vec start; start.setAddMulS4C(first, axis, above);
      float plane = -n2.dot(contact);
      float distance = -(plane + n2.dotB(start));
      float slope = n2.dot(axis) * -length;
      estimate = distance / slope;
    }
  }
  if (!hit1 && !hit2) return false;
  if (hit1 && !(fraction > estimate)) {
    normal = n1;
    estimate = fraction;
  } else {
    normal = n2;
  }
  float distance = estimate * length - above;
  point.setAddMulS4C(first, axis, -distance);
  return true;
}
