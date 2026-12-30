// STATUS: MATCH - the last operand pair followed from the wording of the small vector helpers (member by name or by index), not from this function itself
// DOES: [Animation] Maps a pose of one skeleton onto another: the simple bone pairs, the bone chains, the unmapped bones, then the translation constraints.
// FLAGS: /O2 /Gy /GS-
#include <intrin.h>
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx;          // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
struct hkBool { char m; __forceinline hkBool() {}  };
typedef float hkReal;
__forceinline hkReal hkMath_sqrtInverse(hkReal r) { return 1.0f / sqrtf(r); }
struct hkQuadReal { __declspec(align(16)) hkReal x; hkReal y; hkReal z; hkReal w; };
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(const hkReal& r) { m_real = r; } __forceinline operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
    __forceinline void mul4(hkSimdReal rs) { hkReal r = rs; (*this)(0) = (*this)(0) * r; y *= r; z *= r; w *= r; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline float dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    inline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = hkReal(rs); (*this)(0) += r * a.x; (*this)(1) += r * a.y; (*this)(2) += r * a.z; (*this)(3) += r * a.w; }
    inline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1); const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2); const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0); this->set(nx, ny, nz, 0.0f); }
    __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b.x; y = a(1) - b.y; z = a(2) - b.z; w = a(3) - b.w; }
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  hkQuadReal& getQuad() { return *(hkQuadReal*)&x; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline hkSimdReal lengthSquared3() const { return ((*this)(0)*(*this)(0)) + ((*this)(1)*(*this)(1)) + ((*this)(2)*(*this)(2)); }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = this->lengthSquared3(); hkReal res = l2 ? hkMath_sqrtInverse(l2) : 0; return res; }
  __forceinline void normalize3() { hkSimdReal r = this->lengthInverse3(); this->mul4(r); }
  void setTransformedPos(const struct hkQsTransform& t, const hkVector4& v);
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) {
    x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setBroadcast(const hkVector4& v, int i) {
    hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  void setMul(const hkQuaternion& a, const hkQuaternion& b);
  const hkVector4& getImag() const { return m_vec; }
  void setShortestRotation(const hkVector4& from, const hkVector4& to);
};
struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  __forceinline void setMul(const hkQsTransform& aTb, const hkQsTransform& bTc);
};
extern const hkQuadReal hkQuadRealMinusHalf;
// The body of hkQuaternion::setMul (as in 0061bff0) stands in the header: cl then sees that desired does not escape and drops the unused scale of desired.setMul.
namespace qm { struct __declspec(align(16)) V { float v[4];
  float& operator()(int i) { return v[i]; } const float& operator()(int i) const { return v[i]; }
  __forceinline void setCross(const V& v1, const V& v2) { v[0] = v1(1) * v2(2) - v1(2) * v2(1); v[1] = v1(2) * v2(0) - v1(0) * v2(2); v[2] = v1(0) * v2(1) - v1(1) * v2(0); v[3] = 0.0f; }
  __forceinline V& operator=(const V& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; return *this; }
  __forceinline void addMul4(float r, const V& a) { for (int i = 0; i < 4; i++) (*this)(i) += r * a(i); }
  __forceinline void addMul4b(float r, const V& a) { v[0] += r * a.v[0]; v[1] += r * a.v[1]; v[2] += r * a.v[2]; v[3] += r * a.v[3]; }
  __forceinline float dot3(const V& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); } }; }
inline __declspec(noinline) void hkQuaternion::setMul(const hkQuaternion& q0, const hkQuaternion& q1) {
  const qm::V& b = (const qm::V&)q1.m_vec; const qm::V& a = (const qm::V&)q0.m_vec; qm::V result;
  result.setCross(a, b); result.addMul4(a(3), b); result.addMul4b(b(3), a);
  float w = a(3) * b(3) - a.dot3(b); (qm::V&)m_vec = result; ((qm::V&)m_vec)(3) = w; }
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
  hkVector4 qreal;
  qreal.setBroadcast(quat.m_vec, 3);
  hkVector4 q2minus1;
  q2minus1.setAddMul4( minusHalf, qreal, qreal );
  hkVector4 ret;
  ret.setMul4( direction, q2minus1 );
  ret.addMul4( quat.getImag().dot3( direction ), quat.getImag() );
  hkVector4 imagCrossDir;
  imagCrossDir.setCross( quat.getImag(), direction );
  ret.addMul4( imagCrossDir, qreal );
  this->setAdd4( ret, ret );
}

__forceinline void hkQsTransform::setMul(const hkQsTransform& aTb, const hkQsTransform& bTc)
{
  hkVector4 extraTrans;
  extraTrans.setRotatedDir(aTb.m_rotation, bTc.m_translation);
  m_translation.setAdd4(aTb.m_translation, extraTrans);
  m_rotation.setMul(aTb.m_rotation, bTc.m_rotation);
  m_scale.setMul4(aTb.m_scale, bTc.m_scale);
}

class hkThreadMemory {
public:
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  int pad_4[7];
  struct Stack { char* m_current; int pad; char* m_base; char* m_end; } m_stack;  // +0x20
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  __forceinline void* allocateStack(int nbytesin) {
    int actualBytes = (nbytesin + 16) & (~((16) - 1));
    Stack& s = m_stack;
    char* p = s.m_current;
    char* limit = s.m_end;
    char* end = p + actualBytes;
    if (end <= limit) { s.m_current = end; return p; }
    else { return onStackOverflow(actualBytes); }
  }
  __forceinline char* getStackBase() const { return m_stack.m_base; }
  __forceinline void deallocateStack(void* p) {
    Stack& s = m_stack;
    s.m_current = static_cast<char*>(p);
    if (p == s.m_base) { onStackUnderflow(p); }
  }
  void deallocateChunk(void* p, int nbytes, int cl);
};

template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateStackR(T* const& p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cl) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  const int numBytes = n * sizeof(T);
  mem.deallocateChunk(p, numBytes, cl);
}

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() { releaseMemory(); }
  __forceinline void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, m_capacityAndFlags & CAPACITY_MASK, 0x15);
  }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline int getSize() const { return m_size; }
};
template <typename T> struct hkLocalArray : hkArray<T> {
  __forceinline hkLocalArray(int capacity) {
    const int numBytes = capacity * sizeof(T); this->m_data = (T*)hkThreadMemory::getInstance().allocateStack(numBytes);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
  T* m_localMemory;
};

struct hkaSkeleton {
  const char* m_name;
  short* m_parentIndices;
  int m_numParentIndices;
  void** m_bones;
  int m_numBones;
};
struct hkaSkeletonMapperData {
  struct SimpleMapping { short m_boneA; short m_boneB; hkQsTransform m_aFromBTransform; };
  struct ChainMapping {
    short m_startBoneA; short m_endBoneA; short m_startBoneB; short m_endBoneB;
    hkQsTransform m_startAFromBTransform; hkQsTransform m_endAFromBTransform;
  };
  void* m_vtable; int m_pad4; const hkaSkeleton* m_skeletonA; const hkaSkeleton* m_skeletonB;
  hkArray<SimpleMapping> m_simpleMappings;
  hkArray<ChainMapping> m_chainMappings;
  hkArray<short> m_unmappedBones;
  hkBool m_keepUnmappedLocal;
};
hkBool getBoneChain(const hkaSkeleton& skeleton, short startBone, short endBone, hkArray<short>& chain);   // 0xa490b0
void enforceTranslations(const hkaSkeleton* skeleton, hkQsTransform* pose);                                  // 0xa48c60
void enforceTranslations(const hkaSkeleton* skeleton, const hkQsTransform* reference, hkQsTransform* pose);  // 0xa48e90

// Times are written as records into a per-thread log buffer.
struct TimeMark {
    const char* label; unsigned start; unsigned unused;
};
struct TimeMarkList : TimeMark { const char* firstPart; };
struct TimeLog {
    char* begin; char* pos; char* cap; char* limit;
    static __forceinline TimeLog& Current() { return *(TimeLog*)TlsGetValue(g_tlsIdx); }
    __forceinline bool HasRoom() { return pos < limit; }
};
// The time stamp itself stands in the function body, between the two halves of the macros.
#define TIME_LIST_BEGIN(LABEL, FIRST) { TimeLog& log = TimeLog::Current(); if (log.HasRoom()) { TimeMarkList* m = (TimeMarkList*)log.pos; m->label = LABEL; m->firstPart = FIRST; unsigned ticks;
#define TIME_MARK_BEGIN(LABEL) { TimeLog& log = TimeLog::Current(); if (log.HasRoom()) { TimeMark* m = (TimeMark*)log.pos; m->label = LABEL; unsigned ticks;
#define TIME_END m->start = ticks; log.pos = (char*)(m + 1); } }

// FUNCTION: 00a3d7a0
void hkaSkeletonMapper_mapPose(const hkaSkeletonMapperData& mapping, const hkQsTransform* poseAIn, const hkQsTransform* originalPoseB, hkQsTransform* poseBInOut, int source)
{
  TIME_LIST_BEGIN("LtMapPose", "Stinit")
  // INLINE ASM: Havok timer
  __asm {
    rdtsc
    mov dword ptr [ticks], eax
  }
  TIME_END
  TIME_MARK_BEGIN("StsimpleMappings")
  // INLINE ASM: Havok timer
  __asm {
    rdtsc
    mov dword ptr [ticks], eax
  }
  TIME_END
  {
    const int numSimpleMappings = mapping.m_simpleMappings.getSize();
    for (int i = 0; i < numSimpleMappings; i++) {
      const hkaSkeletonMapperData::SimpleMapping& simple = mapping.m_simpleMappings[i];
      const hkQsTransform& aTb = poseAIn[simple.m_boneA];
      const short boneB = simple.m_boneB;
      const hkQsTransform& bTc = simple.m_aFromBTransform;
      hkQsTransform& out = poseBInOut[boneB];
      out.setMul(aTb, bTc);
    }
  }
  TIME_MARK_BEGIN("StchainMappings")
  // INLINE ASM: Havok timer
  __asm {
    rdtsc
    mov dword ptr [ticks], eax
  }
  TIME_END
  {
    const int numChainMappings = mapping.m_chainMappings.getSize();
    for (int c = 0; c < numChainMappings; c++) {
      const hkaSkeletonMapperData::ChainMapping& chain = mapping.m_chainMappings[c];
      const short startBoneA = chain.m_startBoneA;
      const short endBoneA = chain.m_endBoneA;
      const hkQsTransform& a = poseAIn[startBoneA];
      const short startBoneB = chain.m_startBoneB;
      const short endBoneB = chain.m_endBoneB;
      hkQsTransform& out = poseBInOut[startBoneB];
      const hkQsTransform& b = chain.m_startAFromBTransform;
      out.setMul(a, b);
      hkLocalArray<short> bones(endBoneB - startBoneB + 1);
      getBoneChain(*mapping.m_skeletonB, startBoneB, endBoneB, bones);
      hkVector4 currentEnd;
      currentEnd = originalPoseB[endBoneB].m_translation;
      for (int j = bones.getSize() - 2; j >= 1; j--) {
        currentEnd.setTransformedPos(originalPoseB[bones[j]], currentEnd);
      }
      currentEnd.setTransformedPos(poseBInOut[startBoneB], currentEnd);
      hkQsTransform desired;
      {
        desired.setMul(poseAIn[endBoneA], chain.m_endAFromBTransform);
      }
      hkVector4 currentDir;
      currentDir.setSub4(currentEnd, poseBInOut[startBoneB].m_translation);
      currentDir.normalize3();
      hkVector4 desiredDir;
      desiredDir.setSub4(desired.m_translation, poseBInOut[startBoneB].m_translation);
      desiredDir.normalize3();
      hkQuaternion extra;
      extra.setShortestRotation(currentDir, desiredDir);
      {
        hkQuaternion res;
        hkQuaternion old = poseBInOut[startBoneB].m_rotation;
        res.setMul(extra, old);
        poseBInOut[startBoneB].m_rotation = res;
      }
      for (int k = 1; k < bones.getSize() - 1; k++) {
        const short bone = bones[k];
        poseBInOut[bone].setMul(poseBInOut[bones[k - 1]], originalPoseB[bone]);
      }
    }
  }
  TIME_MARK_BEGIN("StunmappedBones")
  // INLINE ASM: Havok timer
  __asm {
    rdtsc
    mov dword ptr [ticks], eax
  }
  TIME_END
  {
    const int numUnmapped = mapping.m_unmappedBones.getSize();
    if (mapping.m_keepUnmappedLocal.m) {
      for (int u = 0; u < numUnmapped; u++) {
        const short bone = mapping.m_unmappedBones[u];
        const short parent = mapping.m_skeletonB->m_parentIndices[bone];
        if (parent != -1) {
          poseBInOut[bone].setMul(poseBInOut[parent], originalPoseB[bone]);
        } else {
          const hkQsTransform& in = originalPoseB[bone];
          poseBInOut[bone] = in;
        }
      }
    }
  }
  TIME_MARK_BEGIN("StenforceConstraints")
  // INLINE ASM: Havok timer
  __asm {
    rdtsc
    mov dword ptr [ticks], eax
  }
  TIME_END
  switch (source) {
    case 1: enforceTranslations(mapping.m_skeletonB, poseBInOut); break;
    case 2: enforceTranslations(mapping.m_skeletonB, originalPoseB, poseBInOut); break;
  }
  TIME_MARK_BEGIN("lt")
  // INLINE ASM: Havok timer
  __asm {
    rdtsc
    mov dword ptr [ticks], eax
  }
  TIME_END
}
