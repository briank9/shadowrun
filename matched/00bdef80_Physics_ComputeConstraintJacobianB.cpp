// STATUS: 59.1% all but body-B rotation y/z x87 operand order (+2 bytes shift) and dB.x mul operand order; rest identical
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; w = 0; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline float horizontalAdd4() const { return x + y + z + w; }
  __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct hkMatrix3 { hkVector4 c0, c1, c2; };
__forceinline void setRotatedDir(hkVector4& o, const hkMatrix3& m, const hkVector4& v) {
  const float b0 = v.x;
  const float b1 = v.y;
  const float b2 = v.z;
  o.x = m.c0.x * b0 + m.c1.x * b1 + m.c2.x * b2;
  o.y = m.c0.y * b0 + m.c1.y * b1 + m.c2.y * b2;
  o.z = m.c0.z * b0 + m.c1.z * b1 + m.c2.z * b2;
}
struct Accum {
  char m_type;
  char m_matrixIsIdentity;
  char pad[0x30 - 2];
  hkVector4 m_invMasses;
  hkVector4 m_center;
  hkMatrix3 m_coreFromWorld;
};
struct Jac {
  hkVector4 m_linear0;
  hkVector4 m_angular[2];
};

// FUNCTION: 00bdef80
void BuildJacobian(const Accum& A, const Accum& B, const hkVector4& pA, const hkVector4& pB,
                   const hkVector4& dir, float rhsFactor, float virtMass, Jac& jac) {
  jac.m_linear0 = dir;
  hkVector4 r0; r0.setSub4(pA, A.m_center);
  hkVector4 r1; r1.setSub4(pB, B.m_center);
  {
    hkVector4 t; t.setCross(r0, dir);
    if (A.m_matrixIsIdentity) { jac.m_angular[0].x = t.x; jac.m_angular[0].y = t.y; jac.m_angular[0].z = t.z; }
    else setRotatedDir(jac.m_angular[0], A.m_coreFromWorld, t);
    jac.m_angular[0].w = 0.0f;
  }
  {
    hkVector4 t; t.setCross(dir, r1);
    if (B.m_matrixIsIdentity) { jac.m_angular[1].x = t.x; jac.m_angular[1].y = t.y; jac.m_angular[1].z = t.z; }
    else setRotatedDir(jac.m_angular[1], B.m_coreFromWorld, t);
    jac.m_angular[1].w = 0.0f;
  }
  hkVector4 dA; dA.setMul4(jac.m_angular[0], jac.m_angular[0]);
  hkVector4 dB; dB.setMul4(jac.m_angular[1], jac.m_angular[1]);
  dA.mul4(A.m_invMasses);
  dB.mul4(B.m_invMasses);
  dA.add4(dB);
  dA.w = A.m_invMasses.w + B.m_invMasses.w;
  float s = dA.horizontalAdd4();
  float diag = float(s + 1.1920929e-07);
  jac.m_angular[1].w = diag;
  jac.m_angular[0].w = virtMass / diag;
  hkVector4 d; d.setSub4(pB, pA);
  float dp = dir.dot3(d);
  jac.m_linear0.w = dp * rhsFactor;
}
