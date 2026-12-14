// STATUS: 99.6% Only reference pose address adds reversed, EBX then EDX instead of EDX then EBX
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a.v[0] + b.v[0]; v[1] = a.v[1] + b.v[1]; v[2] = a.v[2] + b.v[2]; v[3] = a.v[3] + b.v[3];
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    v[0] = a.v[0] * b.v[0]; v[1] = a.v[1] * b.v[1]; v[2] = a.v[2] * b.v[2]; v[3] = a.v[3] * b.v[3];
  }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a.v[i]; }
  __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1.v[1] * v2.v[2] - v1.v[2] * v2.v[1];
    const hkReal ny = v1.v[2] * v2.v[0] - v1.v[0] * v2.v[2];
    const hkReal nz = v1.v[0] * v2.v[1] - v1.v[1] * v2.v[0];
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
  __forceinline void operator=(const hkVector4& a) {
    v[0] = a.v[0]; v[1] = a.v[1]; v[2] = a.v[2]; v[3] = a.v[3];
  }
};
struct hkQuaternion { hkVector4 m_vec; const hkVector4& getImag() const { return m_vec; } };
struct hkQsTransform { hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale; };
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec.v[3];
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1.v[i] = qreal * qreal + minusHalf.v[i];
  hkVector4 ret;
  ret.setMul4(q2minus1, direction);
  const hkVector4& imag = quat.getImag();
  const hkReal imagDotDir = imag.dot3(direction);
  ret.addMul4(imagDotDir, imag);
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(imag, direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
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
  hkQsTransform* referencePose;
};

// FUNCTION: 00a48c60
void FUN_00a48c60(const hkSkeleton* skeleton, hkQsTransform* model) {
  int count = skeleton->numBones;
  for (int i = 0; i < count; ++i) {
    short parent = skeleton->parentIndices[i];
    if (skeleton->bones[i]->lockTranslation) {
      const hkQsTransform& pose = skeleton->referencePose[i];
      const hkVector4& local = pose.m_translation;
      if (parent != -1) {
        const hkQsTransform& p = model[parent];
        model[i].m_translation.setRotatedDir(p.m_rotation, local);
        model[i].m_translation.setAdd4(model[i].m_translation, p.m_translation);
      } else {
        model[i].m_translation = local;
      }
    }
  }
}
