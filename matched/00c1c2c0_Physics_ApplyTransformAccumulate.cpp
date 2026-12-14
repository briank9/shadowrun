// STATUS: 33.7% logic identical; x87 stackifier picks fld st0/fmulp for lin.y (3 extra insns in orig) and acc-first fadd for ang add4; rest matches shifted
// FLAGS: /O2 /Gy
// Havok (FPU hkVector4): apply a rotated impulse to two velocity accumulators (lin +/- m*t, ang +/- R*imp), clear w.
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void addMul4(float s, const hkVector4& a) { x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w; }
  __forceinline void subMul4(float s, const hkVector4& a) { x -= s * a.x; y -= s * a.y; z -= s * a.z; w -= s * a.w; }
};
struct hkRotation { hkVector4 c0, c1, c2; };
__forceinline void setRotatedDir(hkVector4& o, const hkRotation& r, const hkVector4& v) {
  const float v0 = v.x; const float v1 = v.y; const float v2 = v.z;
  o.x = r.c0.x * v0 + r.c1.x * v1 + r.c2.x * v2;
  o.y = r.c0.y * v0 + r.c1.y * v1 + r.c2.y * v2;
  o.z = r.c0.z * v0 + r.c1.z * v1 + r.c2.z * v2;
  o.w = 0.0f;
}
struct Info {
  char pad_0[0x30];
  hkRotation m_angA;      // 0x30
  float m_invMassA;       // 0x60
  char pad_64[0x3c];
  hkRotation m_angB;      // 0xa0
  float m_invMassB;       // 0xd0
  char pad_d4[0xc];
  hkRotation m_lin;       // 0xe0
};
struct Accum { hkVector4 m_linVel; hkVector4 m_angVel; };

// FUNCTION: 00c1c2c0
void Physics_ApplyTransformAccumulate(const Info* info, const hkVector4* imp, Accum* a, Accum* b) {
  {
    hkVector4 t; setRotatedDir(t, info->m_lin, *imp);
    float ma = info->m_invMassA;
    a->m_linVel.addMul4(ma, t);
    float mb = info->m_invMassB;
    b->m_linVel.subMul4(mb, t);
  }
  {
    hkVector4 t; setRotatedDir(t, info->m_angA, *imp);
    a->m_angVel.add4(t);
  }
  {
    hkVector4 t; setRotatedDir(t, info->m_angB, *imp);
    b->m_angVel.sub4(t);
  }
  a->m_angVel.w = 0.0f;
  b->m_angVel.w = 0.0f;
  a->m_linVel.w = 0.0f;
  b->m_linVel.w = 0.0f;
}
