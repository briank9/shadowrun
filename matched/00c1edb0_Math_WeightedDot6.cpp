// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how strongly a push on one body acts along a solver row, weighted by mass and turning resistance.
// NAME: hkJacobian_DotWithImpulse
struct hkSimdReal { float r; hkSimdReal(float f) : r(f) {} operator float() const { return r; } };
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  void setMul4(hkSimdReal s, const hkVector4& b) { x = s * b.x; y = s * b.y; z = s * b.z; w = s * b.w; }
  void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  float horizontalAdd3() const { return x + y + z; }
};
struct Motion { char pad[0x30]; hkVector4 inv; };
struct Jac {
  hkVector4 lin; hkVector4 ang;
  float Math_WeightedDot6(const Motion* m, const hkVector4* v) const;
};

// FUNCTION: 00c1edb0
float Jac::Math_WeightedDot6(const Motion* m, const hkVector4* v) const {
  hkVector4 a; a.setMul4(v[0], lin);
  hkVector4 b; b.setMul4(ang, v[1]);
  hkSimdReal s = m->inv.w;
  hkVector4 c; c.setMul4(s, a);
  b.mul4(m->inv);
  b.setAdd4(c, b);
  return b.horizontalAdd3();
}
