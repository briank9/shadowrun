// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Sets all bones with a locked position to their place in the given pose, relative to the present parent bone.
// NAME: hkaSkeletonUtils_LockTranslationsToLocalPose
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
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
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
    const hkReal nz = v1(0)*(&v2.x)[1] - v1(1)*v2(0);
    this->set( nx, ny, nz , 0.0f );
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  void setMul(const hkQuaternion& a, const hkQuaternion& b);
  const hkVector4& getImag() const { return m_vec; }
};
struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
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

struct hkBone {
  const char* name;
  bool lockTranslation;
};
struct hkSkeleton {
  const char* name;
  short* parentIndices;
  int numParentIndices;
  hkBone** bones;
  int numBones;
};

// FUNCTION: 00a48e90
void Skel_ApplyWeightedTransforms(const hkSkeleton* skeleton, const hkQsTransform* local,
                                  hkQsTransform* model) {
  int count = skeleton->numBones;
  for (int i = 0; i < count; ++i) {
    short parent = skeleton->parentIndices[i];
    if (skeleton->bones[i]->lockTranslation) {
      if (parent != -1) {
        const hkQsTransform& p = model[parent];
        model[i].m_translation.setRotatedDir(p.m_rotation, local[i].m_translation);
        model[i].m_translation.add4(p.m_translation);
      } else {
        model[i].m_translation = local[i].m_translation;
      }
    }
  }
}
