// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how much a push along one solver row changes another row through one body.
// NAME: hk1Lin1AngJacobian_GetNonDiagonal
struct hkSimdReal {
  float r;
  hkSimdReal(float f) : r(f) {}
  hkSimdReal(const hkSimdReal& o) : r(o.r) {}
  operator float() const { return r; }
};
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul3(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  void setMul3(hkSimdReal s, const hkVector4& b) { x = b.x * s.r; y = b.y * s.r; z = b.z * s.r; }
  void mul3(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
  void setAdd3(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
  hkSimdReal horizontalAdd3() const { return x + y + z; }
};
struct Body { char pad[0x30]; hkVector4 invInertia; };   // invMass = invInertia.w
struct Jac { hkVector4 lin; hkVector4 ang; };

// FUNCTION: 00c1f010
float Math_WeightedDot6(const Body* b, const Jac* j1, const Jac* j2) {
  hkVector4 lin; lin.setMul3(j1->lin, j2->lin);
  hkVector4 ang; ang.setMul3(j1->ang, j2->ang);
  hkSimdReal m = b->invInertia.w;
  hkVector4 t; t.setMul3(m, lin);
  ang.mul3(b->invInertia);
  ang.setAdd3(t, ang);
  return ang.horizontalAdd3();
}
