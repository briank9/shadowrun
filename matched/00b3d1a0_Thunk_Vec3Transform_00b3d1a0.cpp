// STATUS: MATCH
// hkTransform-style setMulEq: copy *this (int memberwise copy ctor), float operator= into t, then this->setMul(t, b) (0xb3cf00).
// FLAGS: /O2 /Gy
// DOES: [Math] Multiplies a transform with another in place.
// NAME: hkTransform_setMulEq
struct __declspec(align(16)) V4 {
  float x, y, z, w;
  __forceinline V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct M4 {
  V4 c0, c1, c2, c3;
  M4() {}
  __forceinline M4(const M4& o) : c0(o.c0), c1(o.c1), c2(o.c2), c3(o.c3) {}
  __forceinline M4& operator=(const M4& o) { c0 = o.c0; c1 = o.c1; c2 = o.c2; c3 = o.c3; return *this; }
  void setMul(const M4& a, const M4& b);
  void Apply(const M4& b);
};

// FUNCTION: 00b3d1a0
void M4::Apply(const M4& b)
{
  M4 m = *this;
  M4 t;
  t = m;
  setMul(t, b);
}
