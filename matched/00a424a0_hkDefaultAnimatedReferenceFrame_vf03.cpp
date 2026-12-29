// STATUS: 82.8% all calls, the loop shape and every stack slot identical; left: x87 operand order of the cross product and of w * w in the loops > 0 arm
// DOES: [Havok] Returns how far the root of an animation moves between two times, with the given number of complete loops, forward or backward, in between.
// COMPILER: RTM
// NOTE: the three -0.5 words and end.rotation z/w are held in locals across the loop, and the QsTransform
//       multiply is written out for the two arms with shared temps, to get the original loop shape
// FLAGS: /O2 /Gy /EHs-c- /GS-
#include <math.h>
#include <stdlib.h>
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal() {} __forceinline hkSimdReal(const hkReal& x) : m_real(x) {} __forceinline operator hkReal() const { return m_real; } };
typedef const hkSimdReal& hkSimdRealParameter;
struct hkQuadReal { hkReal x, y, z, w; };
struct hkQuaternion;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkQuadReal& getQuad() { return reinterpret_cast<hkQuadReal&>(x); }
  __forceinline const hkQuadReal& getQuad() const { return reinterpret_cast<const hkQuadReal&>(x); }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(const hkReal& a, const hkReal& b, const hkReal& c, const hkReal& d) { x = a; y = b; z = c; w = d; }
  __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a(3) + m0.w * m1.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);

  }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
  __forceinline void setRotatedDir(const hkQuaternion& quat, const hkVector4& direction);
};
struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline const hkVector4& getImag() const { return m_vec; }
  __forceinline const hkReal& operator()(int i) const { return m_vec(i); }
  __forceinline void operator=(const hkQuaternion& q) { m_vec = q.m_vec; }
  __forceinline hkQuaternion() {}
  void setMul(const hkQuaternion& q0, const hkQuaternion& q1); // 0061bff0
};
extern const hkQuadReal hkQuadRealMinusHalf;
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction) {
  hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
  hkVector4 qreal; qreal.setBroadcast(quat.m_vec, 3);
  hkVector4 q2minus1; q2minus1.setAddMul4(minusHalf, qreal, qreal);
  hkVector4 ret; ret.setMul4(direction, q2minus1);
  hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir; imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(imagCrossDir, qreal);
  this->setAdd4(ret, ret);
}

struct hkQsTransform {
  hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale;
  __forceinline hkQsTransform() {}
  void setInverse(const hkQsTransform& t);             // 00b3e9b0
  __forceinline void operator=(const hkQsTransform& t) { m_translation = t.m_translation; m_rotation = t.m_rotation; m_scale = t.m_scale; }
  __forceinline void setMul(const hkQsTransform& aTb, const hkQsTransform& bTc) {
    hkVector4 extraTrans; extraTrans.setRotatedDir(aTb.m_rotation, bTc.m_translation);
    m_translation.setAdd4(aTb.m_translation, extraTrans);
    m_rotation.setMul(aTb.m_rotation, bTc.m_rotation);
    m_scale.setMul4(aTb.m_scale, bTc.m_scale);
  }
  __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) { hkQsTransform h; h.setInverse(a); setMul(h, b); }
};
#define MH ((const int*)&hkQuadRealMinusHalf)
__forceinline void rotW(hkVector4& ret, hkVector4& out, const hkQuaternion& quat, const hkVector4& direction, int m0, int m1, int m2)
{
  hkVector4 minusHalf; ((int*)&minusHalf)[0] = m0; ((int*)&minusHalf)[1] = m1; ((int*)&minusHalf)[2] = m2; ((int*)&minusHalf)[3] = MH[3];
  hkVector4 qreal; qreal.setBroadcast(quat.m_vec, 3);
  hkVector4 q2minus1; q2minus1.setAddMul4( minusHalf, qreal, qreal );
  ret.setMul4( direction, q2minus1 );
  hkReal imagDotDir = quat.getImag().dot3( direction );
  ret.addMul4( imagDotDir, quat.getImag() );
  hkVector4 imagCrossDir; imagCrossDir.setCross( quat.getImag(), direction );
  ret.addMul4( imagCrossDir, qreal );
  out.setAdd4( ret, ret );
}
__forceinline void mulW(hkVector4& rr, hkQsTransform& o, const hkQsTransform& t1, const hkQsTransform& t2, int m0, int m1, int m2)
{
  hkVector4 extraTrans; rotW(rr, extraTrans, t1.m_rotation, t2.m_translation, m0, m1, m2);
  o.m_translation.setAdd4(t1.m_translation, extraTrans);
  o.m_rotation.setMul(t1.m_rotation, t2.m_rotation);
  o.m_scale.setMul4(t1.m_scale, t2.m_scale);
}
__forceinline void rotP(hkVector4& ret, hkVector4& out, const hkQuaternion& quat, const hkVector4& direction, int m0, int m1, int m2, double qz, double qw)
{
  hkReal imagDotDir;
  hkVector4 minusHalf; ((int*)&minusHalf)[0] = m0; ((int*)&minusHalf)[1] = m1; ((int*)&minusHalf)[2] = m2; ((int*)&minusHalf)[3] = MH[3];
  hkVector4 q2minus1; { const double W = qw; q2minus1.set(minusHalf.x + W * W, minusHalf.y + W * W, minusHalf.z + W * W, minusHalf.w + W * W); }
  ret.setMul4( direction, q2minus1 );
  imagDotDir = quat.m_vec(0) * direction(0) + quat.m_vec(1) * direction(1) + qz * direction(2);
  { hkReal r = imagDotDir; ret.x += r * quat.m_vec.x; ret.y += r * quat.m_vec.y; ret.z += r * qz; ret.w += r * qw; }
  hkVector4 cr; {
#define v1 quat.m_vec
#define v2 direction

    const hkReal nx = v1(1)*v2(2) - qz*v2(1); cr.y = qz*v2(0) - v1(0)*v2(2); const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0); cr.x = nx; cr.z = nz; cr.w = 0.0f; }
  ret(0) += cr.x * qw; ret.y += cr.y * qw; ret.z += cr.z * qw; ret.w += cr.w * qw;   out.setAdd4( ret, ret );
}
__forceinline void mul_p(hkVector4& ret, hkQsTransform& o, const hkQsTransform& t1, const hkQsTransform& t2, int m0, int m1, int m2, double qz, double qw)
{
  hkVector4 extraTrans; rotP(ret, extraTrans, t1.m_rotation, t2.m_translation, m0, m1, m2, qz, qw);
  o.m_translation.setAdd4(t1.m_translation, extraTrans);
  o.m_rotation.setMul(t1.m_rotation, t2.m_rotation);
  o.m_scale.setMul4(t1.m_scale, t2.m_scale);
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

#undef v1
#undef v2

// FUNCTION: 00a424a0
void hkDefaultAnimatedReferenceFrame::getDeltaReferenceFrame(hkReal time, hkReal nextTime, int loops, hkQsTransform& deltaMotionOut) const
{
  hkVector4 ret_n; hkVector4 ret_sh;
  hkQsTransform first; getReferenceFrame(time, first);
  hkQsTransform last; getReferenceFrame(nextTime, last);

  if (loops != 0) {
    hkQsTransform end; getReferenceFrame(m_duration, end);
    unsigned int n = loops < 0 ? -loops : loops;
    if (n > 0) {
      double ez, ew; int m0, m1, m2;
      ew = end.m_rotation.m_vec.w; ez = end.m_rotation.m_vec.z; m2 = MH[2]; m1 = MH[1]; m0 = MH[0];
      unsigned int i = n;
      do {
        if (loops < 0) {
          hkQsTransform inv; hkQsTransform t; inv.setInverse(end); m0 = MH[0]; m1 = MH[1]; m2 = MH[2];
          mulW(ret_n, t, inv, last, m0, m1, m2);
          last = t;
          ew = end.m_rotation.m_vec.w; ez = end.m_rotation.m_vec.z;
        } else {
          hkQsTransform t; mul_p(ret_sh, t, end, last, m0, m1, m2, ez, ew);
          last = t;
          ez = end.m_rotation.m_vec.z; ew = end.m_rotation.m_vec.w;
        }
      } while (--i);
    }
  }
  deltaMotionOut.setMulInverseMul(first, last);
}
