// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkaPose::enforceSkeletonConstraintsLocalSpace
// DOES: [Animation] Puts the bones with a locked translation back on the offsets of the skeleton's reference pose, in local space.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct hkQsTransform { hkVector4 m_translation, m_rotation, m_scale; };
struct hkaBone { const char* m_name; bool m_lockTranslation; };
struct hkaSkeleton {
  const char* m_name;               // 0x00
  short* m_parentIndices;           // 0x04
  int m_numParentIndices;           // 0x08
  hkaBone** m_bones;                // 0x0c
  int m_numBones;                   // 0x10
  hkQsTransform* m_referencePose;   // 0x14
};
struct hkaPose {
  const hkaSkeleton* m_skeleton;    // 0x00
  hkQsTransform* m_localPose;       // 0x04
  int pad_8, pad_c;
  hkQsTransform* m_modelPose;       // 0x10
  int pad_14, pad_18;
  unsigned char* m_boneFlags;       // 0x1c
  int m_numBoneFlags;               // 0x20
  void syncLocalSpace();            // 0xa436f0
  void enforceSkeletonConstraintsLocalSpace();
  __forceinline bool isFlagOn(int i, int f) const { return (m_boneFlags[i] & f) != 0; }
  __forceinline void setFlag(int i, int f) { m_boneFlags[i] |= f; }
  __forceinline void clearFlag(int i, int f) { m_boneFlags[i] &= ~f; }
};

// FUNCTION: 00a43d50
void hkaPose::enforceSkeletonConstraintsLocalSpace()
{
  const int numBones = m_skeleton->m_numBones;
  syncLocalSpace();
  for (int i = 0; i < numBones; i++) {
    if (m_skeleton->m_bones[i]->m_lockTranslation) {
      m_localPose[i].m_translation = m_skeleton->m_referencePose[i].m_translation;
      setFlag(i, 2);
      setFlag(i, 4);
    } else {
      const short parentIdx = m_skeleton->m_parentIndices[i];
      if (parentIdx != -1 && isFlagOn(parentIdx, 4)) {
        setFlag(i, 2);
        setFlag(i, 4);
      }
    }
  }
  const int numFlags = m_numBoneFlags;
  for (int i = 0; i < numFlags; i++)
    clearFlag(i, 0x1c);
}
