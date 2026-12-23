// STATUS: MATCH
// DOES: [Physics] Sets the linear and angular velocity of a rigid body so that it reaches a given position and rotation after one time step.
// NAME: hkpKeyFrameUtility::applyHardKeyFrameAsynchronously
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
#include <math.h>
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
  explicit __forceinline hkQuaternion(const hkRotation& r) { set(r); }
  void set(const hkRotation& r);                       // 00b3d6e0
  const hkVector4& getImag() const { return m_vec; }
  hkReal getAngle() const;                             // 0061c3b0
  void getAxis(hkVector4& axis) const;                 // 0061c440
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

struct hkpMotion {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void setLinearVelocity(const hkVector4& v);   // +0x3c
  virtual void setAngularVelocity(const hkVector4& v);  // +0x40
  void approxTransformAt(hkReal time, hkTransform& out); // 00aa3940
  char pad04[0x80];
  hkVector4 m_centerOfMassLocal;                         // body +0x130
};
struct hkpSimulation { char pad00[0x10]; hkReal m_currentTime; };
struct hkpWorld { char pad00[8]; hkpSimulation* m_simulation; };
struct hkpRigidBody {
  char pad00[8];
  hkpWorld* m_world;
  char pad0c[0x94];
  hkpMotion m_motion;                                    // +0xa0
  void activate();                                       // 00ac27d0
  __forceinline hkpWorld* getWorld() const { return m_world; }
  __forceinline hkpMotion* getMotion() { return &m_motion; }
  __forceinline const hkVector4& getCenterOfMassLocal() const { return m_motion.m_centerOfMassLocal; }
  __forceinline void setLinearVelocity(const hkVector4& v) { activate(); getMotion()->setLinearVelocity(v); }
  __forceinline void setAngularVelocity(const hkVector4& v) { activate(); getMotion()->setAngularVelocity(v); }
};

// FUNCTION: 0061f1d0
void __cdecl applyHardKeyFrameAsynchronously(const hkVector4& nextPosition, const hkQuaternion& nextOrientation, hkReal invDeltaTime, hkpRigidBody* body)
{
  hkTransform transform;
  body->getMotion()->approxTransformAt(body->getWorld()->m_simulation->m_currentTime, transform);
  {
    hkVector4 centerOfMass;
    centerOfMass._setMul3(transform.getRotation(), body->getCenterOfMassLocal());
    centerOfMass.add4(transform.getTranslation());
    hkVector4 linearVelocity;
    hkVector4 newCenterOfMassPosition;
    newCenterOfMassPosition.setRotatedDir(nextOrientation, body->getCenterOfMassLocal());
    newCenterOfMassPosition.add4(nextPosition);
    linearVelocity.setSub4(newCenterOfMassPosition, centerOfMass);
    linearVelocity.mul4(invDeltaTime);
    body->setLinearVelocity(linearVelocity);
  }
  {
    hkVector4 angularVelocity;
    hkQuaternion currentOrientation(transform.getRotation());
    hkQuaternion quatDif;
    quatDif.setMulInverse(nextOrientation, currentOrientation);
    quatDif.normalize();
    hkReal angle = quatDif.getAngle();
    if (angle < 1e-3f)
    {
      angularVelocity.setZero4();
    }
    else
    {
      quatDif.getAxis(angularVelocity);
      hkReal s = angle * invDeltaTime;
      angularVelocity.setMul4(s, angularVelocity);
    }
    body->setAngularVelocity(angularVelocity);
  }
}
