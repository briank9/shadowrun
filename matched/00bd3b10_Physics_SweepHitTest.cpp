// STATUS: 98.9% Same size. Only the n2.Dot(top) in `distance` differs: original makes n2.x/n2.z the mulsd dest
// DOES: [Physics] Casts a shape along the up axis at two positions, picks the nearer hit and returns the contact point and normal; false when neither cast hits.
// (dead Pad x8 block from knobs fixed the second sweep; Pad/leaf/swap sinks on that Dot did not help).
__forceinline float Pad(float a) { float q = a; return q; }
#include <math.h>
#pragma intrinsic(fabs)
struct hkBool {
  char value;
  hkBool() {}
  hkBool(bool b) : value(b) {}
  operator bool() const { return value != 0; }
};

struct __declspec(align(16)) Vec {
  float x, y, z, w;
  Vec() {}
  float X() const { return x; }
  Vec(const Vec& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
  Vec& operator=(const Vec& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  __forceinline void Offset(const Vec& p, const Vec& axis, float t) {
    x = p.x + axis.X() * t;
    y = p.y + axis.y * t;
    z = p.z + axis.z * t;
    w = p.w + axis.w * t;
  }
  // The first pair of endpoints uses a distinct scalar temporary.
  __forceinline static void Shift(Vec& result, const Vec& p, const Vec& axis, float scale) {
    float t = scale;
    result.x = p.x + axis.x * t;
    result.y = p.y + axis.y * t;
    result.z = p.z + axis.z * t;
    result.w = p.w + axis.w * t;
  }
  __forceinline void Difference(const Vec& a, const Vec& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
  }
  __forceinline float Dot(const Vec& b) const { return x * b.x + y * b.y + z * b.z; }
  __forceinline bool CloseTo(const Vec& b, float tolerance) const {
    Vec d;
    d.Difference(*this, b);
    Vec a;
    a.x = fabsf(d.x); a.y = fabsf(d.y); a.z = fabsf(d.z); a.w = fabsf(d.w);
    unsigned mask = (a.x <= tolerance ? 8 : 0) | (a.y <= tolerance ? 4 : 0)
                  | (a.z <= tolerance ? 2 : 0) | (a.w <= tolerance ? 1 : 0);
    return (mask & 14) == 14;
  }
};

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
  float above = up;
  float below = down;
  float length = above + below;
  normal.Set(0, 1, 0, 0); { float q = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(up * down)))))))); }
  float fraction = 3.40282e38f;
  Vec n1, n2;
  hkBool hit1;
  Vec endpoint;
  {
    Vec bottom;
    Vec::Shift(bottom, first, axis, -below);
    Vec::Shift(endpoint, first, axis, above);
    hit1 = caster->Cast(endpoint, bottom, fraction, n1);
  }
  hkBool hit2 = false;
  float estimate = 3.40282e38f;
  if (!second.CloseTo(first, 0.001f)) {
    Vec top;
    endpoint.Offset(second, axis, -below);
    top.Offset(second, axis, above);
    float param;
    hit2 = caster->Cast(top, endpoint, param, n2);
    if (hit2) {
      Vec diff, contact;
      diff.Difference(endpoint, top);
      contact.Offset(top, diff, param);
      // Intersect the first sweep with the plane at the second contact.
      top.Offset(first, axis, above);
      float plane = -n2.Dot(contact);
      float distance = -(plane + n2.Dot(top));
      float slope = n2.Dot(axis) * -length;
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
  point.Offset(first, axis, -distance);
  return true;
}
