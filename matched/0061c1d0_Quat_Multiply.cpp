// STATUS: MATCH
// DOES: [Math] Multiplies a rotation (quaternion) by the inverse of another, which gives the turn between them.
// NAME: hkQuaternion::setMulInverse
struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    v[0] = v1(1) * v2(2) - v1(2) * v2(1);
    v[1] = v1(2) * v2(0) - v1(0) * v2(2);
    v[2] = v1(0) * v2(1) - v1(1) * v2(0);
    v[3] = 0.0f;
  }
  void addMul4(float r, const hkVector4& a) {
    v[0] += r * a.v[0];
    v[1] += r * a.v[1];
    v[2] += r * a.v[2];
    v[3] += r * a.v[3];
  }
  void subMul4(float r, const hkVector4& a) {
    v[0] -= r * a.v[0];
    v[1] -= r * a.v[1];
    v[2] -= r * a.v[2];
    v[3] -= r * a.v[3];
  }
  float dot4(const hkVector4& a) const {
    return v[0] * a(0) + v[1] * a(1) + v[2] * a(2) + v[3] * a(3);
  }
};

struct hkQuaternion {
  hkVector4 m_vec;
  void setMulInverse(const hkQuaternion& q0, const hkQuaternion& q1);
};

// FUNCTION: 0061c1d0
void hkQuaternion::setMulInverse(const hkQuaternion& q0, const hkQuaternion& q1) {
    hkVector4 result;
    result.setCross(q1.m_vec, q0.m_vec);
    result.subMul4(q0.m_vec(3), q1.m_vec);
    result.addMul4(q1.m_vec(3), q0.m_vec);
    m_vec(0) = result(0);
    m_vec(1) = result(1);
    m_vec(2) = result(2);
    m_vec(3) = result(3);
    m_vec(3) = q0.m_vec.dot4(q1.m_vec);
}
