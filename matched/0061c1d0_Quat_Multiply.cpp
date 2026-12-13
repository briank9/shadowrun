// STATUS: 14.8% hkQuaternion::setMulInverse (cross, subMul4, setAddMul4 via temp, w=dot4); math/order/stores right but our temp t lives in a 16-byte stack slot (sub esp,0x10), original keeps it all in xmm regs; loop forms remove the slot but CSE the cvtps2pd
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  hkVector4& operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; return *this; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void subMul4(hkReal r, const hkVector4& a) { v[0] -= r * a(0); v[1] -= r * a(1); v[2] -= r * a(2); v[3] -= r * a(3); }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { v[0] = a(0) + r * b(0); v[1] = a(1) + r * b(1); v[2] = a(2) + r * b(2); v[3] = a(3) + r * b(3); }
  __forceinline hkReal dot4(const hkVector4& a) const { return v[0] * a.v[0] + v[1] * a.v[1] + v[2] * a.v[2] + v[3] * a.v[3]; }
};
struct hkQuaternion {
  hkVector4 m_vec;
  void setMulInverse(const hkQuaternion& q0, const hkQuaternion& q1);
};

// FUNCTION: 0061c1d0
void hkQuaternion::setMulInverse(const hkQuaternion& q0, const hkQuaternion& q1)
{
  hkVector4 t;
  t.setCross(q1.m_vec, q0.m_vec);
  t.subMul4(q0.m_vec(3), q1.m_vec);
  hkVector4 r;
  r.setAddMul4(t, q0.m_vec, q1.m_vec(3));
  m_vec = r;
  m_vec(3) = q0.m_vec.dot4(q1.m_vec);
}
