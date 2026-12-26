// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing along a solver row, with factors for the target and for the speed.
// NAME: hkSolver_CalcScaledLinearError
struct hkSimdReal { float r; hkSimdReal(float f) : r(f) {} operator float() const { return r; } };
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w; }
  void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  hkSimdReal horizontalAdd3() const { return x + y + z; }
};
struct Body { char pad[0x40]; hkVector4 p; hkVector4 v; };
struct Jac { hkVector4 lin; hkVector4 angA; hkVector4 angB; };

// FUNCTION: 00c17b40
float Constraint_ComputeErrorScaled(const Body* ba, const Body* bb, const Jac* j, float x, float y) {
  hkVector4 t1; t1.setMul4(j->angA, ba->v);
  hkVector4 d; d.setSub4(ba->p, bb->p);
  hkVector4 t3; t3.setMul4(j->angB, bb->v);
  d.mul4(j->lin);
  t1.add4(t3);
  t1.add4(d);
  float r = j->lin.w * x;
  float m = t1.horizontalAdd3() * y;
  return r - m;
}
