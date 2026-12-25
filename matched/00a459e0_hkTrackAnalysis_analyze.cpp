// STATUS: 15.5% all calls and blocks right, 980 of 1,722 instruction rows differ (1,103 before), 600 with registers and stack slots masked (525 before), 5931 bytes against 5928. Left: the reference vectors of the pose loops are loaded after the loop test and kept on the x87 stack in the original, second copy of the position in the bounding box min, reload order of the input pointer.
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 animation: hkTrackAnalysis::analyze (.\animation\util\hkTrackAnalysis.cpp).
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

typedef float hkReal;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

namespace hkMath {
  __forceinline float fabs(float r) { return fabsf(r); }
  template<class T> __forceinline T min2(T x, T y) { return y > x ? x : y; }
  template<class T> __forceinline T max2(T x, T y) { return x > y ? x : y; }
}

static __forceinline hkReal sq(hkReal a) { return a * a; }

struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) : m_bool(b) {}
  operator bool() const { return m_bool != 0; }
};

struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
namespace hkArrayUtil { void _reserve(void* array, int numElem, int sizeElem); }   // 0xa4dbe0
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline void reserve(int n) {
    const int capacity = getCapacity();
    if (capacity < n) {
      int cap2 = 2 * capacity;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n) { reserve(n); m_size = n; }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

struct hkVector4Comparison {
  enum { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 0xe, MASK_XYZW = 0xf };
  int m_mask;
  int getMask() const { return m_mask; }
};

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void setAbs4(const hkVector4& v) {
    x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w);
  }
  // in place: the old value stays when it is already the smaller / larger one
  __forceinline void minWith(const hkVector4& v) {
    { const hkReal t = v.x; if (!(x < t)) x = t; } { const hkReal t = v.y; if (!(y < t)) y = t; } { const hkReal t = v.z; if (!(z < t)) z = t; } { const hkReal t = v.w; if (!(w < t)) w = t; }
  }
  __forceinline void maxWith(const hkVector4& v) {
    { const hkReal t = v.x; if (!(x > t)) x = t; } { const hkReal t = v.y; if (!(y > t)) y = t; } { const hkReal t = v.z; if (!(z > t)) z = t; } { const hkReal t = v.w; if (!(w > t)) w = t; }
  }
  __forceinline hkReal dot4(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w * a.w); }
  __forceinline hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
  __forceinline hkReal lengthSquared4() const { return (x * x) + (y * y) + (z * z) + (w * w); }
  __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
    hkVector4Comparison ret;
    ret.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : 0) |
                 ((y <= a.y) ? hkVector4Comparison::MASK_Y : 0) |
                 ((z <= a.z) ? hkVector4Comparison::MASK_Z : 0) |
                 ((w <= a.w) ? hkVector4Comparison::MASK_W : 0);
    return ret;
  }
  __forceinline int getMajorAxis() const {
    hkVector4 tmp;
    tmp.setAbs4(*this);
    return tmp(0) < tmp(1) ? (tmp(1) < tmp(2) ? 2 : 1) : (tmp(0) < tmp(2) ? 2 : 0);
  }
  static const hkVector4& getZero();
};
extern const hkVector4 hkQuadReal0000;   // 0xfeaf50
extern const hkVector4 hkQuadReal1111;   // 0xfeaf60
__forceinline const hkVector4& hkVector4::getZero() { return hkQuadReal0000; }

struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline void setIdentity() { m_vec.set(0, 0, 0, 1); }
  void normalize();                      // 0x61bf20
};

struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  __forceinline void setIdentity() { m_translation.setZero4(); m_rotation.setIdentity(); m_scale.setAll(1.0f); }
  __forceinline void setZero() { m_translation.setZero4(); m_rotation.m_vec.setZero4(); m_scale.setZero4(); }
  __forceinline void blendAddMul(const hkQsTransform& other, hkReal weight) {
    m_translation.addMul4(weight, other.m_translation);
    m_scale.addMul4(weight, other.m_scale);
    const hkReal signedWeight = (m_rotation.m_vec.dot4(other.m_rotation.m_vec) < 0.0f) ? -weight : weight;
    m_rotation.m_vec.addMul4(signedWeight, other.m_rotation.m_vec);
  }
  __forceinline void blendNormalize(hkReal totalWeight) {
    if (hkMath::fabs(totalWeight) < 1.192092896e-07f) {
      setIdentity();
      return;
    }
    {
      const hkReal invWeight = 1.0f / totalWeight;
      m_translation.mul4(invWeight);
      m_scale.mul4(invWeight);
    }
    {
      const hkReal quatNorm = m_rotation.m_vec.lengthSquared4();
      if (quatNorm < 1.192092896e-07f)
        m_rotation.setIdentity();
      else
        m_rotation.normalize();
    }
    {
      const hkReal scaleNorm = m_scale.lengthSquared3();
      if (scaleNorm < 1.192092896e-07f)
        m_scale.setAll(1.0f);
    }
  }
};

struct hkErrStream {
  int fields[3];
  hkErrStream(char* buffer, int capacity);   // 0xa4aa60
  ~hkErrStream();                            // 0xa4a860
  hkErrStream& operator << (const char* text); // 0xa4a3f0
  hkErrStream& operator << (int number);       // 0xa4a560
  hkErrStream& operator << (hkReal number);    // 0xa4a5c0
};
struct hkError {
  virtual void v0();
  virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void sectionBegin(int id, const char* name);
  virtual void sectionEnd();
};
extern hkError* g_hkError;                   // 0x195b8f4

#define HK_REPORT(TEXT, LINE) { char reportBuf[512]; hkErrStream ostr(reportBuf, sizeof(reportBuf)); ostr << TEXT; \
  g_hkError->message(0, -1, reportBuf, ".\\animation\\util\\hkTrackAnalysis.cpp", LINE); }

struct hkTrackAnalysis {
  struct AnalysisInput {
    const hkQsTransform* m_boneData;
    hkUint32 m_numberOfTracks;
    hkUint32 m_numberOfPoses;
    hkArray<hkReal> m_absolutePositionTolerance;
    hkArray<hkReal> m_relativePositionTolerance;
    hkArray<hkReal> m_rotationTolerance;
    hkArray<hkReal> m_scaleTolerance;
  };
  struct AnalysisStats {
    int m_staticPositionDOF;
    int m_staticRotationDOF;
    int m_staticScaleDOF;
    int m_clearPositionDOF;
    int m_clearRotationDOF;
    int m_clearScaleDOF;
    int m_dynamicPositionDOF;
    int m_dynamicRotationDOF;
    int m_dynamicScaleDOF;
    int m_pad[3];
    hkReal m_ratio;
  };
  static void calcStats(const hkUint16* staticMask, hkUint32 numTracks, AnalysisStats& stats);   // 0xa44ef0
  static void analyze(const AnalysisInput& input, hkUint16* staticMaskOut, hkReal* staticDOFsOut);
};

static __forceinline hkBool isWithin(const hkVector4& a, const hkVector4& b, const hkVector4& tol)
{
  hkVector4 d;
  d.setSub4(a, b);
  d.setAbs4(d);
  return (d.compareLessThanEqual4(tol).getMask() & hkVector4Comparison::MASK_XYZ) == hkVector4Comparison::MASK_XYZ;
}

// FUNCTION: 00a459e0
void hkTrackAnalysis::analyze(const AnalysisInput& input, hkUint16* staticMaskOut, hkReal* staticDOFsOut)
{
  hkLocalArray<hkQsTransform> reference(input.m_numberOfTracks);
  reference.setSize(input.m_numberOfTracks);

  // Bounding box of all positions
  hkVector4 bbMin; bbMin.setAll(3.40282e+38f);
  hkVector4 bbMax; bbMax.setAll(-3.40282e+38f);
  for (hkUint32 t = 0; t < input.m_numberOfTracks; t++) { for (hkUint32 p = 0; p < input.m_numberOfPoses; p++) {
      hkVector4 pos = input.m_boneData[p * input.m_numberOfTracks + t].m_translation;
      bbMin.minWith(pos); bbMax.maxWith(pos);
    }
  }
  hkVector4 range; range.setSub4(bbMax, bbMin);

  for (hkUint32 t = 0; t < input.m_numberOfTracks; t++) {
    const hkReal absPosTol = input.m_absolutePositionTolerance[t];
    const hkReal relPosTol = input.m_relativePositionTolerance[t];
    const hkReal rotTol = input.m_rotationTolerance[t];
    const hkReal sclTol = input.m_scaleTolerance[t];

    const hkBool relTooSmall = (relPosTol > 0.0f) && (range.lengthSquared3() * sq(relPosTol) < 1.1920928955078125e-07);

    hkQsTransform& ref = reference[t];
    reference[t].setZero();
    for (hkUint32 p = 0; p < input.m_numberOfPoses; p++)
      reference[t].blendAddMul(input.m_boneData[input.m_numberOfTracks * p + t], 1.0f);
    reference[t].blendNormalize(hkReal(input.m_numberOfPoses));

    hkUint16 mask = 0x15;

    if (relPosTol > 0.0f || absPosTol > 0.0f) {
      const double ax = reference[t].m_translation.x, ay = reference[t].m_translation.y, az = reference[t].m_translation.z, aw = reference[t].m_translation.w;
      for (hkUint32 p = 0; p < input.m_numberOfPoses; p++) {
        const hkQsTransform& pose = input.m_boneData[input.m_numberOfTracks * p + t];
        hkVector4 d; d.set(ax - pose.m_translation.x, ay - pose.m_translation.y, az - pose.m_translation.z, aw - pose.m_translation.w);
        d.setAbs4(d);
        hkVector4 absTol; absTol.setAll(absPosTol);
        hkVector4 relTol; relTol.setMul4(relPosTol, range);
        int absMask = d.compareLessThanEqual4(absTol).getMask() & hkVector4Comparison::MASK_XYZ;
        int relMask = d.compareLessThanEqual4(relTol).getMask() & hkVector4Comparison::MASK_XYZ;
        if (absPosTol > 0.0f && absMask != hkVector4Comparison::MASK_XYZ)
          mask = (hkUint16)((mask & 0xfffc) | ((~absMask & hkVector4Comparison::MASK_XYZ) << 5));
        if (!relTooSmall && relPosTol > 0.0f && relMask != hkVector4Comparison::MASK_XYZ)
          mask = (hkUint16)((mask & 0xfffc) | ((~relMask & hkVector4Comparison::MASK_XYZ) << 5));
      }
    } else {
      mask = 0x1d4;
    }

    // Rotation
    if (rotTol > 0.0f) {
      hkVector4 tol; tol.setAll(rotTol);
      const double ax = reference[t].m_rotation.m_vec.x, ay = reference[t].m_rotation.m_vec.y, az = reference[t].m_rotation.m_vec.z, aw = reference[t].m_rotation.m_vec.w;
      for (hkUint32 p = 0; p < input.m_numberOfPoses; p++) {
        const hkQsTransform& pose = input.m_boneData[input.m_numberOfTracks * p + t];
        hkVector4 d; d.set(pose.m_rotation.m_vec.x - ax, pose.m_rotation.m_vec.y - ay, pose.m_rotation.m_vec.z - az, pose.m_rotation.m_vec.w - aw);
        d.setAbs4(d);
        int m = d.compareLessThanEqual4(tol).getMask() & hkVector4Comparison::MASK_XYZW;
        if (m != hkVector4Comparison::MASK_XYZW) {
          hkVector4 d2; d2.set(ax - pose.m_rotation.m_vec.x, ay - pose.m_rotation.m_vec.y, az - pose.m_rotation.m_vec.z, aw - pose.m_rotation.m_vec.w);
          d2.setAbs4(d2);
          int m2 = d2.compareLessThanEqual4(tol).getMask() & hkVector4Comparison::MASK_XYZW;
          if (m2 != hkVector4Comparison::MASK_XYZW)
            mask = (hkUint16)((mask & 0xfff3) | ((~m2 & hkVector4Comparison::MASK_XYZW) << 9));
        }
      }
    } else {
      mask = (hkUint16)((mask & 0xfff3) | 0x1e00);
    }

    // Scale
    if (sclTol > 0.0f) {
      hkVector4 tol; tol.setAll(sclTol);
      
      for (hkUint32 p = 0; p < input.m_numberOfPoses; p++) {
        const hkQsTransform& pose = input.m_boneData[input.m_numberOfTracks * p + t];
        hkVector4 d; d.setSub4(ref.m_scale, pose.m_scale);
        d.setAbs4(d);
        int m = d.compareLessThanEqual4(tol).getMask() & hkVector4Comparison::MASK_XYZ;
        if (m != hkVector4Comparison::MASK_XYZ)
          mask = (hkUint16)((mask & 0xffcf) | ((~m & hkVector4Comparison::MASK_XYZ) << 12));
      }
    } else {
      mask = (hkUint16)((mask & 0xffcf) | 0xe000);
    }

    staticMaskOut[t] = mask;

    // Static position at the origin -> clear
    if ((staticMaskOut[t] & 3) == 1) {
      const hkVector4& zero = hkVector4::getZero();
      hkVector4 tolA; tolA.setAll(hkReal(absPosTol * 0.5));
      if ((absPosTol > 0.0f && isWithin(ref.m_translation, zero, tolA)) ||
          (relPosTol > 0.0f && isWithin(ref.m_translation, zero, (tolA.setAll(hkReal(range(range.getMajorAxis()) * 0.5 * relPosTol)), tolA)))) {
        staticMaskOut[t] = (hkUint16)((staticMaskOut[t] & 0xfffe) | 2);
        ref.m_translation.setZero4();
      }
    }

    // Static rotation at identity -> clear
    if ((staticMaskOut[t] & 0xc) == 4 && hkMath::fabs(ref.m_rotation.m_vec(3) - 1.0) <= hkReal(rotTol * 0.5)) {
      staticMaskOut[t] = (hkUint16)((staticMaskOut[t] & 0xfffb) | 8);
      ref.m_rotation.setIdentity();
    }

    // Static scale at one -> clear
    hkVector4 one = hkQuadReal1111;
    if ((staticMaskOut[t] & 0x30) == 0x10) {
      hkVector4 tol; tol.setAll(hkReal(sclTol * 0.5));
      if (isWithin(ref.m_scale, one, tol)) {
        staticMaskOut[t] = (hkUint16)((staticMaskOut[t] & 0xffef) | 0x20);
        ref.m_scale.setAll(1.0f);
      }
    }
  }

  // Output the static DOFs
  for (hkUint32 t = 0; t < input.m_numberOfTracks; t++) {
    const hkUint16 m = staticMaskOut[t];
    const hkUint16 dyn = (hkUint16)(m >> 6);
    const hkQsTransform& ref = reference[t];
    if ((m & 3) != 2) {
      if (!(dyn & 4)) *staticDOFsOut++ = ref.m_translation.x;
      if (!(dyn & 2)) *staticDOFsOut++ = ref.m_translation.y;
      if (!(dyn & 1)) *staticDOFsOut++ = ref.m_translation.z;
    }
    if ((m & 0xc) != 8) {
      if (!(dyn & 0x40)) *staticDOFsOut++ = ref.m_rotation.m_vec.x;
      if (!(dyn & 0x20)) *staticDOFsOut++ = ref.m_rotation.m_vec.y;
      if (!(dyn & 0x10)) *staticDOFsOut++ = ref.m_rotation.m_vec.z;
      if (!(dyn & 0x8)) *staticDOFsOut++ = ref.m_rotation.m_vec.w;
    }
    if ((m & 0x30) != 0x20) {
      if (!(dyn & 0x200)) *staticDOFsOut++ = ref.m_scale.x;
      if (!(dyn & 0x100)) *staticDOFsOut++ = ref.m_scale.y;
      if (!(dyn & 0x80)) *staticDOFsOut++ = ref.m_scale.z;
    }
  }

  AnalysisStats stats;
  calcStats(staticMaskOut, input.m_numberOfTracks, stats);

  g_hkError->sectionBegin(0x432434a4, "Track Analysis");
  HK_REPORT("Total DOFs " << int(input.m_numberOfTracks * 10), 0x15c);
  HK_REPORT("Static position DOFs " << stats.m_staticPositionDOF, 0x15d);
  HK_REPORT("Static rotation DOFs " << stats.m_staticRotationDOF, 0x15e);
  HK_REPORT("Static scale DOFs " << stats.m_staticScaleDOF, 0x15f);
  HK_REPORT("Clear position DOFs " << stats.m_clearPositionDOF, 0x160);
  HK_REPORT("Clear rotation DOFs " << stats.m_clearRotationDOF, 0x161);
  HK_REPORT("Clear scale DOFs " << stats.m_clearScaleDOF, 0x162);
  HK_REPORT("Dynamic position DOFs " << stats.m_dynamicPositionDOF, 0x163);
  HK_REPORT("Dynamic rotation DOFs " << stats.m_dynamicRotationDOF, 0x164);
  HK_REPORT("Dynamic scale DOFs " << stats.m_dynamicScaleDOF, 0x165);
  HK_REPORT("Redundancy " << stats.m_ratio, 0x166);
  g_hkError->sectionEnd();
}
