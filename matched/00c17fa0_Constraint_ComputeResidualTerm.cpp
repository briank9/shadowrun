// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing along a turning solver row, with factors for the target and for the speed.
// NAME: hkSolver_CalcScaledAngularError
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  float horizontalAdd3() const { return x + y + z; }
};
struct Body { char pad[0x50]; hkVector4 v; };
struct Jac { hkVector4 a; hkVector4 b; };

// FUNCTION: 00c17fa0
float Constraint_ComputeResidualTerm(const Body* ba, const Body* bb, const Jac* j, float x, float y) {
  const hkVector4& va = ba->v; const hkVector4& vb = bb->v;
  hkVector4 v1; v1.setMul4(va, j->a);
  hkVector4 v2; v2.setMul4(j->b, vb);
  v1.add4(v2);
  v1.x = v1.x;
  float d = v1.horizontalAdd3();
  return j->b.w * x - d * y;
}
