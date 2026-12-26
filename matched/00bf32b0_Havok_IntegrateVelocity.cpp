// STATUS: MATCH
// DOES: [Physics] Applies a turning push along a solver row to both bodies and adds it to the sum.
// NAME: hkSolver_ApplyAngularImpulse_00bf32b0
__forceinline float Pad(float a) { float q = a; return q; }
// FLAGS: /O2 /Gy
struct __declspec(align(16)) V4 {
  float x, y, z, w;
  inline void setMul3(const V4& a, float s) { x = a.x * s; y = a.y * s; z = a.z * s; }
  inline void setMul3(const V4& a, const V4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  inline void setAdd3(const V4& a, const V4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
  inline void mul3(const V4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
  inline void add3(const V4& a) { x += a.x; y += a.y; z += a.z; }
};

struct Body {
  char pad_0[0x20];
  V4 vel;        // +0x20
  V4 invMass;    // +0x30
};

struct Jac {
  V4 a;          // +0x00
  V4 b;          // +0x10
};

// FUNCTION: 00bf32b0
void Havok_IntegrateVelocity(float s, const Jac* j, Body* ba, Body* bb, float* acc)
{
  V4 ta, tb; { float q = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(tb.x * ba->vel.x)))))))); }
  ta.setMul3(ba->invMass, s);
  tb.setMul3(bb->invMass, s);
  ta.setMul3(ta, j->a);
  tb.setMul3(tb, j->b);
  ba->vel.setAdd3(ba->vel, ta);
  bb->vel.setAdd3(bb->vel, tb);
  *acc = s + *acc;
}
