// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Multiplies two rotations.
// NAME: hkQuaternion_setMul
struct hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float nx = v1(1) * v2(2) - v1(2) * v2(1);
    const float ny = v1(2) * v2(0) - v1(0) * v2(2);
    const float nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
  void addMul4(float r, const hkVector4& a) {
    v[0] += r * a(0); v[1] += r * a(1); v[2] += r * a(2); v[3] += r * a(3);
  }
  void subMul4(float r, const hkVector4& a) {
    v[0] -= r * a(0); v[1] -= r * a(1); v[2] -= r * a(2); v[3] -= r * a(3);
  }
  float dot4(const hkVector4& a) const {
    return v[0] * a(0) + v[1] * a(1) + v[2] * a(2) + v[3] * a(3);
  }
};

struct hkQuaternion {
  hkVector4 m_vec;
  void setMul(const hkQuaternion& q0, const hkQuaternion& q1);
};

// FUNCTION: 00ac4600
void hkQuaternion::setMul(const hkQuaternion& q0, const hkQuaternion& q1) {
  m_vec.setCross(q1.m_vec, q0.m_vec);
  m_vec.addMul4(q0.m_vec(3), q1.m_vec);
  m_vec.subMul4(q1.m_vec(3), q0.m_vec);
  m_vec(3) = q0.m_vec.dot4(q1.m_vec);
}
