// STATUS: MATCH
// DOES: [Havok] Returns how far the root of an animation moves between two times, with the given number of complete loops, forward or backward, in between.
// COMPILER: RTM
// NAME: hkDefaultAnimatedReferenceFrame::getDeltaReferenceFrame
// NOTE: plain Havok form with the helpers of 00b434c0. The body of hkQuaternion::setMul must be visible, then cl itself keeps the rotation of `end` over the loop.
// FLAGS: /O2 /Gy /EHs-c- /GS-
typedef float hkReal;
typedef float hkSimdReal;
struct hkQuadReal { hkReal x, y, z, w; };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  inline hkQuadReal& getQuad() { return reinterpret_cast<hkQuadReal&>(x); }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  inline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  inline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  inline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  inline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  inline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  inline void setBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
  inline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  inline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  inline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set(nx, ny, nz, 0.0f);
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};

struct hkQuaternion {
  hkVector4 m_vec;
  void setMul(const hkQuaternion& a, const hkQuaternion& b);
  inline const hkVector4& getImag() const { return m_vec; }
};

struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b);
  void setInverse(const hkQsTransform& t);
    __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) { hkQsTransform h; h.setInverse(a); setMul(h, b); }
  __forceinline void operator=(const hkQsTransform& o) { m_translation = o.m_translation; m_rotation = o.m_rotation; m_scale = o.m_scale; }
};
extern const hkQuadReal hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
  hkVector4 qreal;
  qreal.setBroadcast(quat.m_vec, 3);
  hkVector4 q2minus1;
  q2minus1.setAddMul4(minusHalf, qreal, qreal);

  hkVector4 ret;
  ret.setMul4(direction, q2minus1);

  hkReal imagDotDir = quat.getImag().dot3(direction);

  ret.addMul4(imagDotDir, quat.getImag());

  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(imagCrossDir, qreal);

  this->setAdd4(ret, ret);
}

__forceinline void hkQsTransform::setMul(const hkQsTransform& aTb, const hkQsTransform& bTc)
{
  hkVector4 extraTrans;
  extraTrans.setRotatedDir(aTb.m_rotation, bTc.m_translation);
  m_translation.setAdd4(aTb.m_translation, extraTrans);
  m_rotation.setMul(aTb.m_rotation, bTc.m_rotation);
  m_scale.setMul4(aTb.m_scale, bTc.m_scale);
}

inline __declspec(noinline) void hkQuaternion::setMul(const hkQuaternion& q0, const hkQuaternion& q1) {
  hkVector4 result;
  result.setCross(q0.m_vec, q1.m_vec);
  result.addMul4(q0.m_vec(3), q1.m_vec);
  result.addMul4(q1.m_vec(3), q0.m_vec);
  hkReal w = q0.m_vec(3) * q1.m_vec(3) - q0.m_vec.dot3(q1.m_vec);
  m_vec.x = result.x; m_vec.y = result.y; m_vec.z = result.z; m_vec.w = result.w;
  m_vec(3) = w;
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
inline int hkAbs(int x) { return x < 0 ? -x : x; }
// FUNCTION: 00a424a0
void hkDefaultAnimatedReferenceFrame::getDeltaReferenceFrame(hkReal time, hkReal nextTime, int loops, hkQsTransform& deltaMotionOut) const
{
  hkQsTransform first; getReferenceFrame(time, first);
  hkQsTransform last; getReferenceFrame(nextTime, last);
  if (loops != 0) {
    hkQsTransform end; getReferenceFrame(m_duration, end);
    unsigned int n = hkAbs(loops);
    for (unsigned int i = 0; i < n; i++) {
      if (loops < 0) { hkQsTransform t; t.setMulInverseMul(end, last); last = t; }
      else { hkQsTransform t; t.setMul(end, last); last = t; }
    }
  }
  deltaMotionOut.setMulInverseMul(first, last);
}
