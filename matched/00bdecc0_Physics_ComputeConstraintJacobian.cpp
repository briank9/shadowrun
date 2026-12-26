// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row for one direction at one point of two bodies: turning parts and strength.
// NAME: hkSolver_BuildLinearRow
// Havok (FPU hkVector4): builds a 1-linear/2-angular jacobian for a direction through a pivot and stores the
// inverse effective mass (w of angular[1]) and factor / invEffMass (w of angular[0]).
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    const float nx = a.y * b.z - a.z * b.y;
    const float ny = a.z * b.x - a.x * b.z;
    const float nz = a.x * b.y - a.y * b.x;
    x = nx; y = ny; z = nz; w = 0.0f;
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline float horizontalAdd4() const { return x + y + z + w; }
};
struct hkRotation {
  hkVector4 c0, c1, c2;
};
__forceinline void setRotatedDir(hkVector4& o, const hkRotation& r, const hkVector4& v) {
  const float vx = v.x, vy = v.y, vz = v.z;
  o.x = r.c0.x * vx + r.c1.x * vy + r.c2.x * vz;
  o.y = r.c0.y * vx + r.c1.y * vy + r.c2.y * vz;
  o.z = r.c0.z * vx + r.c1.z * vy + r.c2.z * vz;
  o.w = 0.0f;
}
struct Accum {
  unsigned char m_type;
  unsigned char m_matrixIsIdentity;   // +1
  char pad[0x2e];
  hkVector4 m_invMasses;              // +0x30
  hkVector4 m_com;                    // +0x40
  hkRotation m_coreFromWorld;         // +0x50
  __forceinline void rotate(hkVector4& o, const hkVector4& v) const {
    if (m_matrixIsIdentity) {
      o.x = v.x; o.y = v.y; o.z = v.z; o.w = 0.0f;
    } else {
      setRotatedDir(o, m_coreFromWorld, v);
    }
  }
};
struct Jac {
  hkVector4 m_linear0;
  hkVector4 m_angular[2];
};

// FUNCTION: 00bdecc0
void Physics_ComputeConstraintJacobian(const Accum* a, const Accum* b, const hkVector4* pivot,
                                       const hkVector4* dir, float factor, Jac* jac)
{
  jac->m_linear0 = *dir;
  hkVector4 rA; rA.setSub4(*pivot, a->m_com);
  hkVector4 rB; rB.setSub4(*pivot, b->m_com);
  {
    hkVector4 c; c.setCross(rA, *dir);
    a->rotate(jac->m_angular[0], c);
  }
  {
    hkVector4 c; c.setCross(*dir, rB);
    b->rotate(jac->m_angular[1], c);
  }
  hkVector4 t0; t0.setMul4(jac->m_angular[0], jac->m_angular[0]);
  hkVector4 t1; t1.setMul4(jac->m_angular[1], jac->m_angular[1]);
  t0.mul4(a->m_invMasses);
  t1.mul4(b->m_invMasses);
  t0.add4(t1);
  t0.w = a->m_invMasses.w + b->m_invMasses.w;
  float s = t0.horizontalAdd4();
  float inv = float(s + (double)1.1920929e-07f);
  jac->m_angular[1].w = inv;
  jac->m_angular[0].w = factor / inv;
}
