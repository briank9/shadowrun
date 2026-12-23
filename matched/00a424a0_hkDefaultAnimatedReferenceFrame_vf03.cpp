// STATUS: PARTIAL (66.0%) - left: stack slots of end/ret/dot, x87 operand order in the loops<0 arm
// NOTE: no-code knobs: the three -0.5 words and end.rotation z/w are held in locals across the loop, and the
//       QsTransform multiply is written out once per call site with shared temps, to get the original loop shape
// FLAGS: /O2 /Gy /EHs-c- /GS-
#include <math.h>
#include <stdlib.h>
typedef float hkReal;
struct hkQuadReal { __declspec(align(16)) hkReal x; hkReal y; hkReal z; hkReal w; };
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
  __forceinline void normalize() { m_vec.normalize4(); }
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

struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  __forceinline hkQsTransform() {}
  void setInverse(const hkQsTransform& t);             // 00b3e9b0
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
#define MH ((const int*)&hkQuadRealMinusHalf)
__forceinline void mul_n(hkVector4& qreal, hkVector4& q2minus1, hkVector4& extraTrans, hkQsTransform& o, const hkQsTransform& t1, const hkQsTransform& t2, int m0, int m1, int m2, hkReal qz, hkReal qw)
{
  { const hkQuaternion& quat = t1.m_rotation; const hkVector4& direction = t2.m_translation;
  hkVector4 minusHalf; ((int*)&minusHalf)[0] = m0; ((int*)&minusHalf)[1] = m1; ((int*)&minusHalf)[2] = m2; ((int*)&minusHalf)[3] = MH[3];
  qreal.setBroadcast(quat.m_vec, 3);
  q2minus1.setAddMul4( minusHalf, qreal, qreal );
  hkVector4 ret; ret.setMul4( direction, q2minus1 );
  hkReal imagDotDir = quat.m_vec.x * direction(0) + quat.m_vec.y * direction(1) + qz * direction(2);
  ret(0) += imagDotDir * quat.m_vec.x; ret(1) += imagDotDir * quat.m_vec.y; ret(2) += imagDotDir * qz; ret(3) += imagDotDir * quat.m_vec.w;
  hkVector4 cr; { const hkReal nx = quat.m_vec.y * direction(2) - qz * direction(1); const hkReal ny = qz * direction(0) - quat.m_vec.x * direction(2); const hkReal nz = quat.m_vec.x * direction(1) - quat.m_vec.y * direction(0); cr.set(nx, ny, nz, 0.0f); }
  ret.addMul4( cr, qreal ); extraTrans.setAdd4( ret, ret ); }
  o.m_translation.setAdd4(t1.m_translation, extraTrans);
  o.m_rotation.setMul(t1.m_rotation, t2.m_rotation);
  o.m_scale.setMul4(t1.m_scale, t2.m_scale);
}
__forceinline void mul_p(hkVector4& ret, hkReal& imagDotDir, hkQsTransform& o, const hkQsTransform& t1, const hkQsTransform& t2, int m0, int m1, int m2, double qz, hkReal qw)
{
  hkVector4 extraTrans; { const hkQuaternion& quat = t1.m_rotation; const hkVector4& direction = t2.m_translation;
  hkVector4 minusHalf; ((int*)&minusHalf)[0] = m0; ((int*)&minusHalf)[1] = m1; ((int*)&minusHalf)[2] = m2; ((int*)&minusHalf)[3] = MH[3];
  hkVector4 qreal; qreal.set(qw, qw, qw, qw);
  hkVector4 q2minus1; q2minus1.setAddMul4( minusHalf, qreal, qreal );
  ret.setMul4( direction, q2minus1 );
  imagDotDir = quat.m_vec(0) * direction(0) + quat.m_vec(1) * direction(1) + qz * direction(2);
  { hkReal r = imagDotDir; ret.x += r * quat.m_vec.x; ret.y += r * quat.m_vec.y; ret.z += r * qz; ret.w += r * quat.m_vec.w; }
  hkVector4 cr; { const hkVector4& v1 = quat.m_vec; const hkVector4& v2 = direction;
    const hkReal nx = v1(1)*v2(2) - qz*v2(1); const hkReal ny = qz*v2(0) - v1(0)*v2(2); const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0); cr.set(nx, ny, nz, 0.0f); }
  ret.addMul4( cr, qreal ); extraTrans.setAdd4( ret, ret ); }
  o.m_translation.setAdd4(t1.m_translation, extraTrans);
  o.m_rotation.setMul(t1.m_rotation, t2.m_rotation);
  o.m_scale.setMul4(t1.m_scale, t2.m_scale);
}
__forceinline void mul_f(hkVector4& qr, hkVector4& q2, hkVector4& ret, hkQsTransform& o, const hkQsTransform& t1, const hkQsTransform& t2, int m0, int m1, int m2, hkReal qz, hkReal qw)
{
  const hkVector4& q = t1.m_rotation.m_vec; const hkVector4& d = t2.m_translation;
  hkVector4 mh; ((int*)&mh)[0] = m0; ((int*)&mh)[1] = m1; ((int*)&mh)[2] = m2; ((int*)&mh)[3] = MH[3];
  qr.set(qw, qw, qw, qw);
  q2.x = mh.x + qr.x * qr.x; q2.y = mh.y + qr.y * qr.y; q2.z = mh.z + qr.z * qr.z; q2.w = mh.w + qr.w * qr.w;
  ret.x = q2.x * d.x; ret.y = q2.y * d.y; ret.z = d.z * q2.z; ret.w = d.w * q2.w;
  hkReal dot = d.x * q.x + q.y * d.y + qz * d.z;
  ret.x += dot * q.x; ret.y += dot * q.y; ret.z += dot * qz; ret.w += dot * qw;
  hkVector4 cr; cr.set(q.y * d.z - d.y * qz, qz * d.x - q.x * d.z, q.x * d.y - q.y * d.x, 0.0f);
  ret.x += cr.x * qr.x; ret.y += cr.y * qr.y; ret.z += cr.z * qr.z; ret.w += cr.w * qr.w;
  hkVector4 ex; ex.setAdd4(ret, ret);
  o.m_translation.x = t1.m_translation.x + ex.x; o.m_translation.y = t1.m_translation.y + ex.y; o.m_translation.z = t1.m_translation.z + ex.z; o.m_translation.w = t1.m_translation.w + ex.w;
  o.m_rotation.setMul(t1.m_rotation, t2.m_rotation);
  o.m_scale.x = t1.m_scale.x * t2.m_scale.x; o.m_scale.y = t2.m_scale.y * t1.m_scale.y; o.m_scale.z = t2.m_scale.z * t1.m_scale.z; o.m_scale.w = t2.m_scale.w * t1.m_scale.w;
}
struct hkDefaultAnimatedReferenceFrame {
  virtual void v00();
  virtual void v01();
  virtual void getReferenceFrame(hkReal time, hkQsTransform& motionOut) const;
  virtual void getDeltaReferenceFrame(hkReal time, hkReal nextTime, int loops, hkQsTransform& deltaMotionOut) const;
  __declspec(align(16)) hkVector4 m_up;
  hkVector4 m_forward;
  hkReal m_duration;
};

// FUNCTION: 00a424a0
void hkDefaultAnimatedReferenceFrame::getDeltaReferenceFrame(hkReal time, hkReal nextTime, int loops, hkQsTransform& deltaMotionOut) const
{
  hkVector4 qr_s2; hkVector4 q2_sh; hkVector4 ex_sh; hkVector4 ret_sh; hkReal dt_s2; hkVector4 qr_f; hkVector4 q2_f; hkVector4 ret_f; hkQsTransform first; getReferenceFrame(time, first);
  hkQsTransform last; getReferenceFrame(nextTime, last);
  hkQsTransform inv; if (loops != 0) {
    hkQsTransform end; getReferenceFrame(m_duration, end);
    unsigned int n = loops < 0 ? -loops : loops;
    if (n > 0) { double ez; double ew; int m0, m1, m2; ez = end.m_rotation.m_vec.z; ew = end.m_rotation.m_vec.w; m2 = MH[2]; m1 = MH[1]; m0 = MH[0]; unsigned i = n; do { if (loops < 0) { hkQsTransform t; inv.setInverse(end); m0 = MH[0]; m1 = MH[1]; m2 = MH[2]; mul_n(qr_s2, q2_sh, ex_sh, t, inv, last, m0, m1, m2, inv.m_rotation.m_vec.z, inv.m_rotation.m_vec.w); last = t; ez = end.m_rotation.m_vec.z; ew = end.m_rotation.m_vec.w; } else { hkQsTransform t; mul_p(ret_sh, dt_s2, t, end, last, m0, m1, m2, ez, ew); last = t; ew = end.m_rotation.m_vec.w; ez = end.m_rotation.m_vec.z; } } while (--i); }
  }
  inv.setInverse(first);
  mul_f(qr_f, q2_f, ret_f, deltaMotionOut, inv, last, MH[0], MH[1], MH[2], inv.m_rotation.m_vec.z, inv.m_rotation.m_vec.w);
}
