// STATUS: MATCH
// FILLER: the x ? x : x join on the scalar emits no code; it keeps the w product that cl otherwise drops
// DOES: [Animation] Sets this transform to the inverse of the first transform multiplied by the second (translation, rotation and scale), used to express a bone relative to its parent.
typedef float hkReal;
template<class T> inline T Tn(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3);
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3);
  }
  __forceinline void addMul4(hkReal r, const hkVector4& a) {
    for (int i = 0; i < 4; i++) (*this)(i) += r * a(i);
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1), ny = v1(2) * v2(0) - v1(0) * v2(2), nz = v1(0) * v2(1) - v1(1) * v2(0);
    (*this)(0) = nx; (*this)(1) = ny; (*this)(2) = nz; (*this)(3) = 0.0f;
  }
  __forceinline void setCrossQ(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    (*this)(0) = (hkReal)nx; (*this)(1) = (hkReal)ny; (*this)(2) = (hkReal)nz; (*this)(3) = 0.0f;
  }
  __forceinline void operator=(const hkVector4& other) {
    v[0] = other(0); v[1] = other(1); v[2] = other(2); v[3] = other(3);
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};

struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline float getReal() const { return m_vec(3); }
  __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
    hkVector4 result;
    const hkVector4& av = a.m_vec; const hkVector4& bv = b.m_vec; result.setCrossQ(av, bv);
    const hkVector4& v = b.m_vec; result.addMul4(a.getReal(), v);
    const float& scalar = b.m_vec(3);
    result.addMul4(Tn(scalar), a.m_vec);
    const float real = Tn(a.m_vec(3)) * scalar - a.m_vec.dot3(v);
    m_vec = result; m_vec(3) = real;
  }
  const hkVector4& getImag() const { return m_vec; }
};

struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  void setInverse(const hkQsTransform& a); // 0xb3e9b0
  void Mat_MultiplyQuatPose(const hkQsTransform& a, const hkQsTransform& b);
  __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkQsTransform inverse;
    inverse.setInverse(a);
    setMul(inverse, b);
  }
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkVector4 rotated;
    rotated.setRotatedDir(a.m_rotation, b.m_translation);
    const hkVector4& at = a.m_translation; m_translation(0) = a.m_translation.v[0] + rotated(0); m_translation(1) = a.m_translation(1) + rotated(1); m_translation(2) = a.m_translation(2) + rotated(2); m_translation(3) = a.m_translation(3) + rotated(3);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(a.m_scale, b.m_scale);
  }
};
extern const hkVector4 hkQuadRealMinusHalf; // 0xfeafd0

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 q2minus1 = hkQuadRealMinusHalf;
  const hkReal qreal = quat.getReal();
  const double qr2 = (double)qreal * qreal; q2minus1(0) += qr2; q2minus1(1) += qr2; q2minus1(2) += qr2; q2minus1(3) += qr2;
  hkVector4 ret;
  ret.setMul4(direction, q2minus1);
  const hkReal imagDotDir = direction.dot3(quat.getImag());
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}


// FUNCTION: 00959e00
void hkQsTransform::Mat_MultiplyQuatPose(const hkQsTransform& a, const hkQsTransform& b)
{
  hkQsTransform inv; inv.setInverse(a); setMul(inv, b);
}
