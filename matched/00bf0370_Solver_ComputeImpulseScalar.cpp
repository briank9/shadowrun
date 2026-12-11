// STATUS: 51.3% semantics/slots right; x87 operand ranking differs (orig loads invMass before lin, keeps it via fld st(1): +4 bytes), source order has no effect
// FLAGS: /O2 /Gy
typedef float hkReal;

struct hkQuadReal { hkReal v[4]; };

struct hkVector4 {
  hkQuadReal m_quad;
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    m_quad.v[0] = a.m_quad.v[0] * b.m_quad.v[0]; m_quad.v[1] = a.m_quad.v[1] * b.m_quad.v[1];
    m_quad.v[2] = a.m_quad.v[2] * b.m_quad.v[2]; m_quad.v[3] = a.m_quad.v[3] * b.m_quad.v[3]; }
  __forceinline void setMul4(hkReal s, const hkVector4& b) {
    m_quad.v[0] = s * b.m_quad.v[0]; m_quad.v[1] = s * b.m_quad.v[1];
    m_quad.v[2] = s * b.m_quad.v[2]; m_quad.v[3] = s * b.m_quad.v[3]; }
  __forceinline void mul4(const hkVector4& a) {
    m_quad.v[0] *= a.m_quad.v[0]; m_quad.v[1] *= a.m_quad.v[1]; m_quad.v[2] *= a.m_quad.v[2]; m_quad.v[3] *= a.m_quad.v[3]; }
  __forceinline void add4(const hkVector4& a) {
    m_quad.v[0] += a.m_quad.v[0]; m_quad.v[1] += a.m_quad.v[1]; m_quad.v[2] += a.m_quad.v[2]; m_quad.v[3] += a.m_quad.v[3]; }
  __forceinline hkReal horizontalAdd3() const { return m_quad.v[0] + m_quad.v[1] + m_quad.v[2]; }
  __forceinline hkReal& operator()(int i) { return m_quad.v[i]; }
  __forceinline const hkReal& operator()(int i) const { return m_quad.v[i]; }
};

struct Accum {
  char pad_0[0x30];
  hkVector4 invMasses;       // +0x30 (w = inv mass)
};

struct Jac {
  hkVector4 lin;             // +0x00
  hkVector4 angA;            // +0x10
  hkVector4 angB;            // +0x20 (w = diag)
};

// FUNCTION: 00bf0370
hkReal Solver_ComputeImpulseScalar(const Accum* a, const Accum* b, Jac* jac, hkReal num, hkReal scale) {
  __declspec(align(16)) hkVector4 lin;
  lin.setMul4(jac[1].lin, jac[0].lin);
  __declspec(align(16)) hkVector4 angA;
  angA.setMul4(jac[1].angA, jac[0].angA);
  __declspec(align(16)) hkVector4 angB;
  angB.setMul4(jac[1].angB, jac[0].angB);
  hkReal mA = a->invMasses(3);
  hkReal mB = b->invMasses(3);
  __declspec(align(16)) hkVector4 linA;
  linA.setMul4(mA, lin);
  __declspec(align(16)) hkVector4 linB;
  linB.setMul4(mB, lin);
  angA.mul4(a->invMasses);
  angB.mul4(b->invMasses);
  linA.add4(linB);
  angA.add4(angB);
  angA.add4(linA);
  hkReal d0 = jac[0].angB(3);
  hkReal d1 = jac[1].angB(3);
  hkReal s = angA.horizontalAdd3();
  s = s * scale;
  hkReal inv = num / (d0 * d1 - s * s);
  jac[0].angB(3) = inv * d1;
  jac[1].angB(3) = d0 * inv;
  hkReal r = -s * inv;
  return r;
}
