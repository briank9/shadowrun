// STATUS: MATCH (w = J_(a.w * b.w) in inline setMul3: float join)
// DOES: [Physics] Works out the speed of two bodies against each other along a solver row.
// NAME: hkSolver_CalcRelativeVelocity
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul3(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = J_(a.w * b.w); }
  void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  void mul3(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
  void setAdd3(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
  float horizontalAdd3() const { return x + y + z; }
};
struct Body { int pad[4]; hkVector4 pos; hkVector4 ang; };
struct Jac { hkVector4 lin; hkVector4 ang0; hkVector4 ang1; };

// FUNCTION: 00c1ce10
float Math_ComputeRelativeDotSum(const Body* a, const Body* b, const Jac* j) {
  hkVector4 t1; t1.setMul3(a->ang, j->ang0);
  hkVector4 d; d.setSub3(a->pos, b->pos);
  hkVector4 t2; t2.setMul3(b->ang, j->ang1);
  d.mul3(j->lin);
  t1.setAdd3(t2, t1);
  t1.setAdd3(t1, d);
  return t1.horizontalAdd3();
}
