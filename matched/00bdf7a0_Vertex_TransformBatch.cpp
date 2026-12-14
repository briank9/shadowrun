// STATUS: 31.0% structure/frame/loop right; x87 stack scheduling differs (path A rows, t1.x operand, hadd order)
// FLAGS: /O2 /Gy
// Havok (FPU hkVector4): build angular jacobians for a batch of directions (2 bodies), inv eff mass in ang0.w.
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline float horizontalAdd3() const { return y + x + z; }
};
struct hkRotation { hkVector4 c0, c1, c2; };
__forceinline void setRotatedDir(hkVector4& o, const hkRotation& r, const hkVector4& v) {
  const float v0 = v.x; const float v1 = v.y; const float v2 = v.z;
  o.x = r.c0.x * v0 + r.c1.x * v1 + r.c2.x * v2;
  o.y = r.c0.y * v0 + r.c1.y * v1 + r.c2.y * v2;
  o.z = r.c0.z * v0 + r.c1.z * v1 + r.c2.z * v2;
  o.w = 0.0f;
}
struct Body { char pad_0; char m_fixed; char pad_2[0x2e]; hkVector4 m_invInertia; hkVector4 pad_40; hkRotation m_rot; };
struct Jac {
  hkVector4 m_angular[2];
  float m_f20; float pad[3];
  __forceinline float getInvEffMass(const Body* a, const Body* b) const {
    hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
    hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
    t0.mul4(a->m_invInertia);
    t1.mul4(b->m_invInertia);
    t0.add4(t1);
    float s = t0.horizontalAdd3();
    return float(s + 1.1920929e-07);
  }
};
struct Pair { float a, b; };
struct Input { hkVector4* m_dirs; Pair* m_pairs; float m_scale; int m_num; };
struct Info { int pad_0; float m_f4; float m_f8; char pad_c[0x24]; Body* m_a; Body* m_b; };

// FUNCTION: 00bdf7a0
void Vertex_TransformBatch(const Input* in, const Info* info, Jac** outp) {
  Jac* j = *outp;
  const hkVector4* dir = in->m_dirs;
  const Pair* pr = in->m_pairs;
  for (int i = in->m_num - 1; i >= 0; i--) {
    const Body* a = info->m_a;
    const Body* b = info->m_b;
    if (a->m_fixed) j->m_angular[0] = *dir;
    else setRotatedDir(j->m_angular[0], a->m_rot, *dir);
    if (b->m_fixed) j->m_angular[1].setNeg4(*dir);
    else { hkVector4 neg; neg.setNeg4(*dir); setRotatedDir(j->m_angular[1], b->m_rot, neg); }
    j->m_angular[0].w = 1.0f / j->getInvEffMass(a, b);
    j->m_angular[1].w = info->m_f8 * pr->b;
    j->m_f20 = in->m_scale * info->m_f4;
    j->m_angular[0].x = float(j->m_angular[0].x + 1.1920929e-07);
    *(unsigned char*)j = 0xd;
    j++; dir++; pr++;
  }
  *outp = j;
}
