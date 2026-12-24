// STATUS: MATCH
// DOES: [Math] Multiplies two quaternions: this = q0 * q1 (hkQuaternion::setMul).
struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    v[0] = v1(1) * v2(2) - v1(2) * v2(1);
    v[1] = v1(2) * v2(0) - v1(0) * v2(2);
    v[2] = v1(0) * v2(1) - v1(1) * v2(0);
    v[3] = 0.0f;
  }
  hkVector4& operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; return *this; }
  void addMul4(float r, const hkVector4& a) {
    for (int i = 0; i < 4; i++) (*this)(i) += r * a(i);
  }
  void addMul4b(float r, const hkVector4& a) {
    v[0] += r * a.v[0];
    v[1] += r * a.v[1];
    v[2] += r * a.v[2];
    v[3] += r * a.v[3];
  }
  float dot3(const hkVector4& a) const {
    return v[0] * a(0) + v[1] * a(1) + v[2] * a(2);
  }
};

struct hkQuaternion {
  hkVector4 m_vec;
  void setMul(const hkQuaternion& q0, const hkQuaternion& q1);
};

// FUNCTION: 0061bff0
void hkQuaternion::setMul(const hkQuaternion& q0, const hkQuaternion& q1) {
    const hkVector4& b = q1.m_vec;   // the order of these two references sets the mulsd operand order in dot3
    const hkVector4& a = q0.m_vec;
    hkVector4 result;
    result.setCross(a, b);
    result.addMul4(a(3), b);
    result.addMul4b(b(3), a);
    float w = a(3) * b(3) - a.dot3(b);
    m_vec = result;
    m_vec(3) = w;
}
