// STATUS: 97.4% natural form, exact length and frame; left: operand order of about 40 x87 rows in the inlined rotations
// FLAGS: /O2 /Gy /GS-
// DOES: [Animation] Maps a pose of one skeleton onto another: the simple bone pairs, the bone chains, the unmapped bones, then the translation constraints.
#include <intrin.h>
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx;          // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
struct hkBool { char m; __forceinline hkBool() {}  };
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkReal hkSimdRealParameter;
__forceinline hkReal hkMath_sqrtInverse(hkReal r) { return 1.0f / sqrtf(r); }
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
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) {
    x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x*x) + (y*y) + (z*z); return l2 ? hkMath_sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { this->mul4( this->lengthInverse3() ); }
  void setTransformedPos(const struct hkQsTransform& t, const hkVector4& v);
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) {
    x += rs * a.x; y += rs * a.y; z += rs * a.z; w += rs * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) {
    x += b.x * a.x; y += b.y * a.y; z += b.z * a.z; w += b.w * a.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) {
    x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setBroadcast(const hkVector4& v, int i) {
    hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return ((*this)(0) * a.x) + ( y * a.y ) + ( z * a.z ); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1.x*v2.y - v1.y*v2(0);
    this->set( nx, ny, nz , 0.0f );
  }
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
    char* p = m_stack.m_current;
    char* end = p + actualBytes;
    if (end <= m_stack.m_end) { m_stack.m_current = end; return p; }
    else { return onStackOverflow(actualBytes); }
  }
  __forceinline char* getStackBase() const { return m_stack.m_base; }
  __forceinline void deallocateStack(void* p) {
    m_stack.m_current = static_cast<char*>(p);
    if (p == m_stack.m_base) { onStackUnderflow(p); }
  }
  void deallocateChunk(void* p, int nbytes, int cl);
};

template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateStackR(T* const& p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cl) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cl);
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
  __forceinline int getSize() const { return m_size; }
};
template <typename T> struct hkLocalArray : hkArray<T> {
  __forceinline hkLocalArray(int capacity) {
    this->m_data = (T*)hkThreadMemory::getInstance().allocateStack(capacity * sizeof(T));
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
  SimpleMapping* m_simpleMappings; int m_numSimpleMappings; int m_pad18;
  ChainMapping* m_chainMappings; int m_numChainMappings; int m_pad24;
  short* m_unmappedBones; int m_numUnmappedBones; int m_pad30;
  hkBool m_keepUnmappedLocal;
};
hkBool getBoneChain(const hkaSkeleton& skeleton, short startBone, short endBone, hkArray<short>& chain);   // 0xa490b0
void enforceTranslations(const hkaSkeleton* skeleton, hkQsTransform* pose);                                  // 0xa48c60
void enforceTranslations(const hkaSkeleton* skeleton, const hkQsTransform* reference, hkQsTransform* pose);  // 0xa48e90

struct TimerEntry { const char* name; unsigned tsc; unsigned pad; };
struct TimerListEntry { const char* name; unsigned tsc; unsigned pad; const char* first; };
struct TimerBuf { int pad; TimerEntry* cur; int pad8; TimerEntry* end; };
// INLINE ASM: Havok timer (rdtsc time stamp in the two macros below)
// the time stamp is stored to a local first, as Havok's timer macros do
#define TIMER(label) do { TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx); TimerEntry* e = tb->cur; if (e < tb->end) { \
  e->name = (label); unsigned tsc; __asm { __asm rdtsc __asm mov tsc, eax } e->tsc = tsc; tb->cur = e + 1; } } while (0)
#define TIMER_LIST(label, split) do { TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx); TimerListEntry* e = (TimerListEntry*)tb->cur; if ((TimerEntry*)e < tb->end) { \
  e->name = (label); e->first = (split); unsigned tsc; __asm { __asm rdtsc __asm mov tsc, eax } e->tsc = tsc; tb->cur = (TimerEntry*)(e + 1); } } while (0)

// FUNCTION: 00a3d7a0
void hkaSkeletonMapper_mapPose(const hkaSkeletonMapperData& mapping, const hkQsTransform* poseAIn, const hkQsTransform* originalPoseB, hkQsTransform* poseBInOut, int source)
{
  TIMER_LIST("LtMapPose", "Stinit");
  TIMER("StsimpleMappings");
  {
    const int numSimpleMappings = mapping.m_numSimpleMappings;
    for (int i = 0; i < numSimpleMappings; i++) {
      const hkaSkeletonMapperData::SimpleMapping& simple = mapping.m_simpleMappings[i];
      const hkQsTransform& aTb = poseAIn[simple.m_boneA];
      const hkQsTransform& bTc = simple.m_aFromBTransform;
      hkQsTransform& out = poseBInOut[simple.m_boneB];
      out.setMul(aTb, bTc);
    }
  }
  TIMER("StchainMappings");
  {
    const int numChainMappings = mapping.m_numChainMappings;
    for (int c = 0; c < numChainMappings; c++) {
      const hkaSkeletonMapperData::ChainMapping& chain = mapping.m_chainMappings[c];
      const short startBoneA = chain.m_startBoneA;
      const short endBoneA = chain.m_endBoneA;
      const short startBoneB = chain.m_startBoneB;
      const short endBoneB = chain.m_endBoneB;
      poseBInOut[startBoneB].setMul(poseAIn[startBoneA], chain.m_startAFromBTransform);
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
        const hkQsTransform& a = poseAIn[endBoneA];
        const hkQsTransform& b = chain.m_endAFromBTransform;
        hkVector4 extraTrans;
        extraTrans.setRotatedDir(a.m_rotation, b.m_translation);
        desired.m_translation.setAdd4(a.m_translation, extraTrans);
        desired.m_rotation.setMul(a.m_rotation, b.m_rotation);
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
        const short parent = bones[k - 1];
        const short bone = bones[k];
        poseBInOut[bone].setMul(poseBInOut[parent], originalPoseB[bone]);
      }
    }
  }
  TIMER("StunmappedBones");
  {
    const int numUnmapped = mapping.m_numUnmappedBones;
    if (mapping.m_keepUnmappedLocal.m) {
      for (int u = 0; u < numUnmapped; u++) {
        const short bone = mapping.m_unmappedBones[u];
        const short parent = mapping.m_skeletonB->m_parentIndices[bone];
        if (parent != -1) {
          poseBInOut[bone].setMul(poseBInOut[parent], originalPoseB[bone]);
        } else {
          poseBInOut[bone] = originalPoseB[bone];
        }
      }
    }
  }
  TIMER("StenforceConstraints");
  switch (source) {
    case 1: enforceTranslations(mapping.m_skeletonB, poseBInOut); break;
    case 2: enforceTranslations(mapping.m_skeletonB, originalPoseB, poseBInOut); break;
  }
  TIMER("lt");
}
