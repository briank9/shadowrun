// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Animation] Samples an evenly spaced array of key transforms at the given time and returns the interpolated transform.
// NOTE: J_(x) = x ? x : x is a no-code join; on the address of one operand it fixes the factor order of the first dot product.
#include <math.h>
#include <stdlib.h>
typedef float hkReal;
struct hkQuadReal { __declspec(align(16)) hkReal x; hkReal y; hkReal z; hkReal w; };
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkRotation;
struct hkQuaternion;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  hkQuadReal& getQuad() { return *(hkQuadReal*)&x; }
  __forceinline hkVector4() {}
  __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) {
    x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) {
    x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void mul4(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4(hkReal rs, const hkVector4& a) {
    hkReal r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void addMul4(hkReal rs, const hkVector4& a) {
    hkReal r = rs; x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void subMul4(hkReal rs, const hkVector4& a) {
    hkReal r = rs; x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) {
    x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) {
    x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkReal rt) {
    const hkReal& t = rt; hkReal s = 1.0f - t; hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3); }
  __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
  __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + ( y * a.y ) + ( z * a.z ); }
  __forceinline hkReal dot4(const hkVector4& a) const { return (x * a.x) + ( y * a.y ) + ( z * a.z ) + ( w * a.w ); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set( nx, ny, nz , 0.0f );
  }
  static __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkReal(sqrt(r)); }
  __forceinline hkReal lengthInverse4() const {
    hkReal l2 = (x*x) + (y*y) + (z*z) + (w*w);
    return l2 ? sqrtInverse(l2) : 0;
  }
  __forceinline void normalize4() { this->mul4( this->lengthInverse4() ); }
  __forceinline void _setMul3(const hkRotation& r, const hkVector4& v);
  __forceinline void setRotatedDir(const hkQuaternion& q, const hkVector4& d);
};
struct hkRotation {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline hkQuaternion() {}
  void setMul(const hkQuaternion& q0, const hkQuaternion& q1); // 0061bff0
  const hkVector4& getImag() const { return m_vec; }
  void normalize(); // 0061bf20
  __forceinline void setMulInverse(const hkQuaternion& q0, const hkQuaternion& q1) {
    hkVector4 h; h.setCross(q1.getImag(), q0.getImag());
    { const hkReal& r = q0.m_vec(3); for (int i = 0; i < 4; i++) h(i) -= r * q1.m_vec(i); }
    { const hkReal& r = q1.m_vec(3); for (int i = 0; i < 4; i++) h(i) += r * q0.m_vec(i); }
    m_vec = h;
    m_vec(3) = q0.m_vec.dot4(q1.m_vec);
  }
};
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  const hkRotation& getRotation() const { return m_rotation; }
  const hkVector4& getTranslation() const { return m_translation; }
};
extern const hkQuadReal hkQuadRealMinusHalf;
__forceinline void hkVector4::_setMul3(const hkRotation& r, const hkVector4& v) {
  hkReal v0 = v(0);
  hkReal v1 = v(1);
  hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
  hkVector4 qreal;
  qreal.setBroadcast(quat.m_vec, 3);
  hkVector4 q2minus1;
  q2minus1.setAddMul4( minusHalf, qreal, qreal );
  hkVector4 ret;
  ret.setMul4( direction, q2minus1 );
  hkReal imagDotDir = quat.getImag().dot3( direction );
  ret.addMul4( imagDotDir, quat.getImag() );
  hkVector4 imagCrossDir;
  imagCrossDir.setCross( quat.getImag(), direction );
  ret.addMul4( imagCrossDir, qreal );
  this->setAdd4( ret, ret );
}

__forceinline hkReal dotA(const hkVector4& A, const hkVector4& B) { return A.x * J_(&B.x)[0] + A.y * B.y + A.z * B.z + A.w * B.w; }
struct hkQsTransform {

  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  __forceinline hkQsTransform() {}
  void setInverse(const hkQsTransform& t);             // 00b3e9b0
  __forceinline void setInterpolate4(const hkQsTransform& a, const hkQsTransform& b, hkReal t) {
    m_translation.setInterpolate4(a.m_translation, b.m_translation, t); { const hkReal oneMinusT = 1.0f - hkReal(t); const hkReal signedT = (dotA(b.m_rotation.m_vec, a.m_rotation.m_vec) < 0.0f) ? -t : t; hkQuaternion out; out.m_vec.setMul4(signedT, b.m_rotation.m_vec); out.m_vec.addMul4(oneMinusT, a.m_rotation.m_vec); out.normalize(); m_rotation.m_vec = out.m_vec; } m_scale.setInterpolate4(a.m_scale, b.m_scale, t);
  }
  __forceinline void operator=(const hkQsTransform& t) { m_translation = t.m_translation; m_rotation.m_vec = t.m_rotation.m_vec; m_scale = t.m_scale; }
  __forceinline void setMulEq(const hkQsTransform& a) { hkQsTransform t; t.setMul(a, *this); *this = t; }
  __forceinline void setMul(const hkQsTransform& t1, const hkQsTransform& t2)
  {
    hkVector4 extraTrans;
    extraTrans.setRotatedDir(t1.m_rotation, t2.m_translation);
    m_translation.setAdd4(t1.m_translation, extraTrans);
    m_rotation.setMul(t1.m_rotation, t2.m_rotation);
    m_scale.setMul4(t1.m_scale, t2.m_scale);
  }
};
__forceinline hkQsTransform mulT(const hkQsTransform& a, const hkQsTransform& b) { hkQsTransform t; t.setMul(a, b); return t; }
__forceinline void cp(hkQsTransform& o, const hkQsTransform& t) { o = t; }
__forceinline void cp2(hkQsTransform* o, const hkQsTransform* t) { *o = *t; }
// FUNCTION: 00a42e70
hkQsTransform sampleQsTransforms(float t, const hkQsTransform* keys, int numKeys, float duration)
{
  if (t >= duration) { return keys[numKeys - 1]; } const double f = t / (float)(duration / (float)(numKeys - 1)); const int i = (int)f; const float r = (float)(f - i); hkQsTransform res; res.setInterpolate4(keys[i], keys[i + 1], r); return res;
}
