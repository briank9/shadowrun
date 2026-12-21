// STATUS: 76.0% slots fixed (x,y,z,w fields: q2minus1/quat vec scalarizable); quat product drops vec.w addMul (1342 vs 1385B), SSE2 roles in quat cross differ
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  float read(int i) const { return (&x)[i]; }
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) {
    x = a(0); y = a(1); z = a(2); w = a(3);
  }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    x = a.x + b(0); y = a.y + b(1);
    z = a.z + b(2); w = a.w + b(3);
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    x = a(0) * b(0); y = a(1) * b(1);
    z = a(2) * b(2); w = a(3) * b(3);
  }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a(0); y += r * a(1); z += r * a(2); w += r * a(3); }
  struct Scalar { float v; Scalar(float a) : v(a) {} operator float() const { return v; } };
  __forceinline Scalar dot3(const hkVector4& a) const { return x * a(0) + y * a(1) + z * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2.z - v1(2) * v2.y;
    const hkReal ny = v1(2) * v2.x - v1(0) * v2.z;
    const hkReal nz = v1(0) * v2.y - v1(1) * v2.x;
    x = nx; y = ny; z = nz; w = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  float value() const { return m_vec(3); }
  const hkVector4& getImag() const { return m_vec; }
  __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
    hkVector4 q;
    q.setCross(a.m_vec, b.m_vec);
    q.addMul4(a.m_vec(3), b.m_vec);
    q.addMul4(b.m_vec(3), a.m_vec);
    hkReal real = a.value() * b.m_vec(3) - (float)(a.m_vec(0) * b.m_vec(0) + a.m_vec(1) * b.m_vec(1) + a.m_vec(2) * b.m_vec(2));
    m_vec = q;
    m_vec.w = real;
  }
  __forceinline void normalize() {
    float n = m_vec.x * m_vec.x + m_vec.y * m_vec.y + m_vec.z * m_vec.z + m_vec.w * m_vec.w;
    float inv = 0.0f;
    if (n != 0.0f) inv = 1.0f / sqrtf(n);
    for (int i = 0; i < 4; ++i) m_vec(i) *= inv;
  }
};
struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  void setInverse(const hkQsTransform& a); // 0xb3e9b0
  void Mat_MultiplyQuatPose(const hkQsTransform& a, const hkQsTransform& b);
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkVector4 rotated;
    rotated.setRotatedDir(a.m_rotation, b.m_translation);
    m_translation.setAdd4(a.m_translation, rotated);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(a.m_scale, b.m_scale);
  }
};
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 ret;
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  q2minus1.x = minusHalf.x + qreal * qreal; q2minus1.y = minusHalf.y + qreal * qreal; q2minus1.z = minusHalf.z + qreal * qreal; q2minus1.w = minusHalf.w + qreal * qreal;
  ret(0) = direction.read(0) * q2minus1.x;
  ret(1) = direction.read(1) * q2minus1.y;
  ret(2) = direction.read(2) * q2minus1.z;
  ret(3) = direction.read(3) * q2minus1.w;
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}


// FUNCTION: 00959e00
void hkQsTransform::Mat_MultiplyQuatPose(const hkQsTransform& a, const hkQsTransform& b)
{
  hkQsTransform inv;
  inv.setInverse(a);
  setMul(inv, b);
}
