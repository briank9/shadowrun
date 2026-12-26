// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets a cone limit that is not even: turns the axes of the second body to the middle between both angles.
// NAME: hkRagdollConstraintData_setAsymmetricConeAngle
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkReal hkSimdRealParameter;
struct hkQuadReal { __declspec(align(16)) hkReal x; hkReal y; hkReal z; hkReal w; };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  hkQuadReal& getQuad() { return *(hkQuadReal*)&x; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) {
    x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) {
    hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) {
    x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) {
    x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setBroadcast(const hkVector4& v, int i) {
    hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + ( y * a.y ) + ( z * a.z ); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set( nx, ny, nz , 0.0f );
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  hkQuaternion(const hkVector4& axis, hkReal angle) { setAxisAngle(axis, angle); }
  void setAxisAngle(const hkVector4& axis, float angle);
  const hkVector4& getImag() const { return m_vec; }
};
extern const hkQuadReal hkQuadRealMinusHalf;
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
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  inline hkVector4& getColumn(int x) { return (&m_col0)[x]; }
  inline const hkVector4& getColumn(int x) const { return (&m_col0)[x]; }
};
struct hkRotation : public hkMatrix3 {};
struct RagdollConstraint {
  char pad_0[0x60];
  hkRotation m_rotationB;
  char pad_90[0x11c - 0x90];
  float coneLimit;
  enum { AXIS_TWIST = 0, AXIS_PLANES = 1, AXIS_CROSS_PRODUCT = 2 };
  inline void setConeAngularLimit(hkReal rad) { coneLimit = rad; }
  void Xform_BuildFromAngles(float minimum, float maximum);
};

// FUNCTION: 00ae2e20
void RagdollConstraint::Xform_BuildFromAngles(hkReal cone_min, hkReal cone_max)
{
  hkReal center_cone = (cone_max + cone_min) * 0.5f;
  hkReal diff_cone   = (cone_max - cone_min) * 0.5f;
  hkRotation& baseB = m_rotationB;
  hkQuaternion baseModificationB( baseB.getColumn(AXIS_PLANES), -center_cone );
  baseB.getColumn(AXIS_TWIST).setRotatedDir( baseModificationB, baseB.getColumn(AXIS_TWIST) );
  baseB.getColumn(AXIS_CROSS_PRODUCT).setCross( baseB.getColumn(AXIS_TWIST), baseB.getColumn(AXIS_PLANES) );
  setConeAngularLimit( diff_cone );
}
