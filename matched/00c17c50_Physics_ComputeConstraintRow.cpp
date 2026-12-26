// STATUS: MATCH (w = J_(a.w * b.w) in inline setMul4: float join moves the x87 register choice)
// DOES: [Physics] Works out what is still missing along two solver rows, with factors for the target and for the speed.
// NAME: hkSolver_CalcTwoScaledErrors
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
struct hkSimdReal { float r; hkSimdReal(float f) : r(f) {} operator float() const { return r; } };
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = J_(a.w * b.w); }
  void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w; }
  void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  hkSimdReal horizontalAdd3() const { return x + y + z; }
};
struct Body { char pad[0x40]; hkVector4 p; hkVector4 v; };
struct Jac { hkVector4 lin; hkVector4 angA; hkVector4 angB; };

static __forceinline float ComputeRow(const Body* ba, const Body* bb, const Jac* j, float x, float y) {
  const hkVector4& pa = ba->p;
  const hkVector4& vb = bb->v;
  const hkVector4& pb = bb->p;
  hkVector4 t1;
  t1.setMul4(j->angA, ba->v);
  hkVector4 d;
  d.setSub4(pa, pb);
  hkVector4 t3;
  t3.setMul4(j->angB, vb);
  d.mul4(j->lin);
  t1.add4(t3);
  t1.add4(d);
  float r = j->lin.w * x;
  float m = t1.horizontalAdd3() * y;
  return r - m;
}

// FUNCTION: 00c17c50
void Physics_ComputeConstraintRow(const Body* ba, const Body* bb, const Jac* rows,
                                  float x, float y, float* out0, float* out1)
{
  *out0 = ComputeRow(ba, bb, &rows[0], x, y);
  *out1 = ComputeRow(ba, bb, &rows[1], x, y);
}
