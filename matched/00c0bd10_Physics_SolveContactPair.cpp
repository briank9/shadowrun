// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves one motorised joint row: works out the impulse, keeps it within the motor's force limits and applies it to both bodies.
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setSub4_B(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; (*this)(1) = a(1) - b(1); z = a.z - b.z; (*this)(3) = a(3) - b(3); }
  __forceinline void setSub4_C(const hkVector4& a, const hkVector4& b) { x = (a.x - b.x); y = (a.y - b.y); z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a(0) * b(0); y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setMul4_B(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4_C(hkReal s, const hkVector4& a) { x = s * a(0); y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline void setMul3(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; }
  __forceinline void add3(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline void sub3(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
  __forceinline void mul3(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
  __forceinline void addR3(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline float horizontalAdd3() const { return x + y + z; }
};
struct Accum {
  int pad[4];
  hkVector4 lin; // +0x10
  hkVector4 ang; // +0x20
  hkVector4 invMass; // +0x30
  hkVector4 sumLin; // +0x40
  hkVector4 sumAng; // +0x50
};
struct Jac {
  hkVector4 lin; // w = rhs
  hkVector4 ang0; // w = invJacDiag
  hkVector4 ang1;
  float maxImpulse; // +0x30
  float minImpulse; // +0x34
  float velScale; // +0x38
  float tau; // +0x3c
  float damping; // +0x40
};
struct Step { float f0; float vel; };
struct Info {
  char pad[0x40];
  float invDt; // +0x40
};

// FUNCTION: 00c0bd10
void Physics_SolveContactPair(const Info& info, const Step& step, const Jac& jac, Accum& a, Accum& b, float* out)
{
  float t = jac.velScale * step.vel + out[2];
  out[2] = t;
  float tau = jac.tau;
  hkVector4 dAl; dAl.setSub4(a.lin, a.sumLin);
  hkVector4 dAa; dAa.setSub4_B(a.ang, a.sumAng);
  hkVector4 dBl; dBl.setSub4(b.lin, b.sumLin);
  hkVector4 dBa; dBa.setSub4_C(b.ang, b.sumAng);
  hkVector4 d; d.setSub4(dAl, dBl);
  hkVector4 x; x.setMul4(jac.ang0, dAa);
  hkVector4 y; y.setMul4(dBa, jac.ang1);
  d.setMul4(jac.lin, d);
  x.setAdd4(y, x);
  hkVector4 s1; s1.setAdd4(x, d);
  hkVector4 sAl = a.sumLin;
  hkVector4 sAa = a.sumAng;
  hkVector4 sBl = b.sumLin;
  hkVector4 sBa = b.sumAng;
  hkVector4 e; e.setSub4(sAl, sBl);
  hkVector4 p; p.setMul4_B(jac.ang0, sAa);
  hkVector4 q; q.setMul4(jac.ang1, sBa);
  e.setMul4(jac.lin, e);
  p.setAdd4(q, p);
  hkVector4 s2; s2.setAdd4(p, e);
  float f = info.invDt * tau;
  s2.mul4(f);
  s1.setMul4_C(jac.damping, s1);
  hkVector4 u; u.setAdd4(s2, s1);
  float hs = u.horizontalAdd3();
  float v = jac.lin.w + t;
  float r = tau * v - hs;
  float imp = r * jac.ang0.w;
  if (imp > jac.maxImpulse) {
    out[1] = jac.maxImpulse / imp;
    imp = jac.maxImpulse;
  } else if (imp < jac.minImpulse) {
    out[1] = jac.minImpulse / imp;
    imp = jac.minImpulse;
  } else {
    out[1] = 1.0f;
  }
  hkVector4 ia; ia.setMul4_C(imp, a.invMass);
  hkVector4 ib; ib.setMul4_C(imp, b.invMass);
  hkVector4 la; la.setMul3(ia.w, jac.lin);
  hkVector4 lb; lb.setMul3(ib.w, jac.lin);
  a.lin.add3(la);
  b.lin.sub3(lb);
  ia.mul3(jac.ang0);
  ib.mul3(jac.ang1);
  a.ang.addR3(ia);
  b.ang.addR3(ib);
  *out += imp;
}
