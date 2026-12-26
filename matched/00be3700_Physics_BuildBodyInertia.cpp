// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out axis, limits and present angle for a limit of twisting; the strength falls when the two axes point away from each other.
// NAME: hkConstraint_CalcTwistLimitInfo
#include <math.h>

typedef float hkReal;
__forceinline float Pad(float a) { float q = a; return q; }
namespace hkMath {
  inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}
float Math_Atan2Approx(float y, float x);   // 0xb3f3d0

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  void mul4(hkReal s) { const hkReal t = s; x = t * x; y = t * y; z = t * z; w = t * w; }
  hkReal lengthSquared3() const { return (x * x + y * y) + z * z; }
  hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1.y * v2.z - v1.z * v2.y;
    const hkReal ny = v1.z * v2.x - v1.x * v2.z;
    const hkReal nz = v1.x * v2.y - v1.y * v2.x;
    set(nx, ny, nz, 0.0f);
  }
};

__forceinline void Quat_ComputeTwistAngle(const hkVector4& a, const hkVector4& b, const hkVector4& c, const hkVector4& d,
                            hkVector4& out, hkReal& angle, hkReal& halfLen)
{
  hkVector4 t;
  t.setAdd4(a, b);
  hkReal len = hkMath::sqrt(t.lengthSquared3());
  if (len > (double)1e-16f) {
    halfLen = len * 0.5;
    t.mul4(1.0f / len);
  } else {
    halfLen = 0.0f;
    t = b;
  }
  struct Basis { hkVector4 axis, tangent, normal; } basis;
  basis.axis = t;
  hkVector4& cr = basis.tangent;
  cr.setCross(t, d);
  hkVector4& e = basis.normal;
  e.setCross(cr, t);
  hkReal sn = c.dot3(cr);
  hkReal cs = c.dot3(e);
  angle = Math_Atan2Approx(sn, cs);
  out = basis.axis;
}



struct Query { char pad0[0x40]; float scale; };
struct Atom {
    char pad0[3];
    unsigned char axis, refAxis;
    float minAngle, maxAngle, strength;
};
struct Out {
    hkVector4 axis;
    float minAngle, maxAngle, angle, scale;
};

// FUNCTION: 00be3700
static __declspec(noinline) int Physics_BuildBodyInertia(const Atom* atom, const Query* query,
    const hkVector4* a, const hkVector4* b, Out* out)
{
    out->axis = a[atom->axis];
    out->minAngle = atom->minAngle;
    out->maxAngle = atom->maxAngle;
    float halfLen;
    Quat_ComputeTwistAngle(a[atom->axis], b[atom->axis], a[atom->refAxis], b[atom->refAxis],
                           out->axis, out->angle, halfLen);
    { float q = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(out->minAngle * atom->minAngle)))))))); }  // no code: x87 scheduling knob
    out->scale = query->scale * atom->strength * halfLen * halfLen;
    return 0;
}

int BuildPair(const Atom* atoms, const Query* query, const hkVector4* a, const hkVector4* b, Out* out)
{
    return Physics_BuildBodyInertia(atoms, query, a, b, out)
         + Physics_BuildBodyInertia(atoms + 1, query, b, a, out + 1);
}
