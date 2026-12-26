// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row for one direction at a point with a given target value.
// NAME: hkSolver_BuildLinearRowWithRhs
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    x = a.y * b.z - a.z * b.y;
    y = a.z * b.x - a.x * b.z;
    z = a.x * b.y - a.y * b.x;
  }
  __forceinline void set3(const hkVector4& v) { x = v.x; y = v.y; z = v.z; }
  __forceinline void setMul3(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  __forceinline void mul3(const hkVector4& a) { x = x * a.x; y = y * a.y; z = z * a.z; }
  __forceinline void add3(const hkVector4& a) { x = x + a.x; y = y + a.y; z = z + a.z; }
  __forceinline float hadd4() const { return x + y + z + w; }
};
struct hkMatrix3 { hkVector4 col[3]; };
__forceinline void setRotatedDir(hkVector4& out, const hkMatrix3& m, const hkVector4& v) {
  out.x = m.col[0].x * v.x + m.col[1].x * v.y + m.col[2].x * v.z;
  out.y = m.col[0].y * v.x + m.col[1].y * v.y + m.col[2].y * v.z;
  out.z = m.col[0].z * v.x + m.col[1].z * v.y + m.col[2].z * v.z;
}

struct Accum {
  char pad_0;
  char identityRot;
  char pad_2[0x2e];
  hkVector4 invMasses;   // +0x30
  hkVector4 center;      // +0x40
  hkMatrix3 rot;         // +0x50
};
struct QueryIn {
  char pad_0[0x1c];
  float tau;             // +0x1c
  float damping;         // +0x20
  char pad_24[0xc];
  Accum* bodyA;          // +0x30
  Accum* bodyB;          // +0x34
};
struct LinInfo { hkVector4 pivot; hkVector4 pad; hkVector4 dof; };
struct Jac { hkVector4 lin; hkVector4 ang0; hkVector4 ang1; };

// FUNCTION: 00be0090
static __declspec(noinline) void BuildJac(const LinInfo& info, const QueryIn& in, Jac& jac, float rhs)
{
  float k = in.damping;
  const Accum* a = in.bodyA;
  const Accum* b = in.bodyB;
  jac.lin = info.dof;
  hkVector4 rA; rA.setSub4(info.pivot, a->center);
  hkVector4 rB; rB.setSub4(info.pivot, b->center);
  {
    hkVector4 c; c.setCross(rA, info.dof);
    if (a->identityRot) jac.ang0.set3(c);
    else setRotatedDir(jac.ang0, a->rot, c);
    jac.ang0.w = 0.0f;
  }
  {
    hkVector4 c; c.setCross(info.dof, rB);
    if (b->identityRot) jac.ang1.set3(c);
    else setRotatedDir(jac.ang1, b->rot, c);
    jac.ang1.w = 0.0f;
  }
  hkVector4 t0; t0.setMul3(jac.ang0, jac.ang0);
  hkVector4 t1; t1.setMul3(jac.ang1, jac.ang1);
  t0.x = a->invMasses.x * t0.x; t0.y = a->invMasses.y * t0.y; t0.z = a->invMasses.z * t0.z;
  t1.x = b->invMasses.x * t1.x; t1.y = b->invMasses.y * t1.y; t1.z = b->invMasses.z * t1.z;
  t0.x = t1.x + t0.x; t0.y = t1.y + t0.y; t0.z = t1.z + t0.z;
  t0.w = b->invMasses.w + a->invMasses.w;
  float s = t0.hadd4();
  s = s + (double)1.1920929e-07f;
  jac.ang1.w = s;
  jac.ang0.w = k / s;
  jac.lin.w = rhs * in.tau;
}

void BuildJacCaller(const LinInfo& info, const QueryIn& in, Jac& jac, float rhs)
{
  BuildJac(info, in, jac, rhs);
  BuildJac(info, in, jac, rhs * 2.0f);
}
