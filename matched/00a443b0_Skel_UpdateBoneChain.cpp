// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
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
  __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) { hkQsTransform inv; inv.setInverse(a); setMul(inv, b); }
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  __forceinline hkQsTransform() {}
  void setInverse(const hkQsTransform& t);             // 00b3e9b0
  hkQsTransform& operator=(const hkQsTransform& t);    // 0x61c950
  inline void copy(const hkQsTransform& t) { m_translation = t.m_translation; m_rotation.m_vec = t.m_rotation.m_vec; m_scale = t.m_scale; }
  __forceinline void setMul(const hkQsTransform& t1, const hkQsTransform& t2)
  {
    hkVector4 extraTrans;
    extraTrans.setRotatedDir(t1.m_rotation, t2.m_translation);
    m_translation.setAdd4(t1.m_translation, extraTrans);
    m_rotation.setMul(t1.m_rotation, t2.m_rotation);
    m_scale.setMul4(t1.m_scale, t2.m_scale);
  }
};
struct hkaSkeleton { const char* m_name; short* m_parentIndices; int m_numParentIndices; void* m_bones; int m_numBones; };
template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags;
  inline T* begin() { return m_data; } inline const T* begin() const { return m_data; }
  inline T& operator[](int i) { return m_data[i]; } inline const T& operator[](int i) const { return m_data[i]; } };
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline hkBool& operator=(bool b) { m_bool = (char)b; return *this; } };
struct hkaPose {
  const hkaSkeleton* m_skeleton;
  hkArray<hkQsTransform> m_localPose;
  hkArray<hkQsTransform> m_modelPose;
  hkArray<unsigned char> m_boneFlags;
  hkBool m_modelInSync;
  hkBool m_localInSync;
  const hkQsTransform& calculateBoneModelSpace(int boneIdx) const;   // 0xa43420
  inline int isFlagOn(int i, int f) const { return m_boneFlags[i] & f; }
  inline void setFlag(int i, int f) { m_boneFlags[i] |= f; }
  inline void clearFlag(int i, int f) { m_boneFlags[i] &= ~f; }
  inline const hkQsTransform& getBoneModelSpace(int i) const { if (!isFlagOn(i, 2)) return m_modelPose[i]; return calculateBoneModelSpace(i); }
  __forceinline void updateLocal(int b, const hkQsTransform& current) {
    const short pp = m_skeleton->m_parentIndices[b];
    if (pp != -1) {
      m_localPose[b].setMulInverseMul(getBoneModelSpace(pp), current);
    } else {
      hkQsTransform& out = m_localPose[b]; out.copy(current);
    }
  }
  __forceinline void updateLastLocal(int b, const hkQsTransform& current) {
    const short pp = m_skeleton->m_parentIndices[b];
    if (pp != -1) {
      m_localPose[b].setMulInverseMul(getBoneModelSpace(pp), current);
    } else {
      m_localPose[b] = current;
    }
  }
  hkQsTransform& accessBoneLocalSpace(int bone);
};
// FUNCTION: 00a443b0
hkQsTransform& hkaPose::accessBoneLocalSpace(int bone)
{
  const int numBones = m_skeleton->m_numBones;
  setFlag(bone, 4);
  for (int b = bone + 1; b < numBones; b++) {
    const short parent = m_skeleton->m_parentIndices[b];
    if (isFlagOn(parent, 4)) {
      if (isFlagOn(b, 1)) {
        updateLocal(b, m_modelPose[b]);
        clearFlag(b, 1);
      }
      setFlag(b, 4);
      m_modelInSync = false;
    }
  }
  for (int b = bone + 1; b < numBones; b++) {
    if (isFlagOn(b, 4)) {
      setFlag(b, 2);
      clearFlag(b, 4);
    }
  }
  if (isFlagOn(bone, 1)) {
    updateLastLocal(bone, m_modelPose[bone]);
    clearFlag(bone, 1);
  }
  m_boneFlags[bone] = 2;
  m_modelInSync = false;
  hkQsTransform& res = m_localPose[bone];
  return res;
}
// DOES: [Animation] Returns a bone's local-space transform for writing: refreshes the stale local transforms of all its descendants first, marks their model transforms as out of date, and brings the bone's own local transform up to date.
