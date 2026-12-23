// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Applies a contact impulse to the linear and angular velocities of two bodies.
// NOTE: padU() is a no-code knob: two unused references that only fix the x87 operand order.
// FUNCTION: 00c1c2c0
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern const hkReal g_u;
__forceinline void padU() { const hkReal& u = g_u; }
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void add4(const hkVector4& a) { for (int i = 0; i < 4; i++) (*this)(i) += a(i); }
  __forceinline void sub4(const hkVector4& a) { for (int i = 0; i < 4; i++) (*this)(i) -= a(i); }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void subMul4(hkReal r, const hkVector4& a) { x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w; }
  __forceinline void setRotatedDir(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
  d(3) = 0;
}
struct BodyInfo { hkMatrix3 m_invInertia; hkReal m_massInv; hkReal pad[3]; hkVector4 pad_40[3]; };
struct Info { hkVector4 pad_0[3]; BodyInfo m_a; BodyInfo m_b; };
struct Accum { hkVector4 m_linearVel; hkVector4 m_angularVel; };
void applyImpulse(const Info& info, const hkVector4& impulse, Accum& a, Accum& b)
{
  const hkMatrix3& arm = *(const hkMatrix3*)((const char*)&info + 0xe0);
  { hkVector4 t; t.setRotatedDir(arm, impulse);
    padU(); padU(); a.m_linearVel.addMul4(info.m_a.m_massInv, t); b.m_linearVel.subMul4(info.m_b.m_massInv, t); }
  { hkVector4 t; t.setRotatedDir(info.m_a.m_invInertia, impulse); a.m_angularVel.add4(t); }
  { hkVector4 t; t.setRotatedDir(info.m_b.m_invInertia, impulse); b.m_angularVel.sub4(t); }
  a.m_angularVel.w = 0; b.m_angularVel.w = 0; a.m_linearVel.w = 0; b.m_linearVel.w = 0;
}
