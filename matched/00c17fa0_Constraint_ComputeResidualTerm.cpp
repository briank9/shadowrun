// STATUS: 98.7% only the horizontal add order differs (ours fld v.x; fadd v.y, orig fld v.y; fadd v.x); operand order of x+y+z did not change it
// FLAGS: /O2 /Gy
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
  float d = v1.horizontalAdd3();
  return j->b.w * x - d * y;
}
