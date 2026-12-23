// STATUS: 98.2% (7.1% -> 98.2%)
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpHeightFieldAgent::getClosestPoints
// DOES: [Physics] Transforms the collision spheres of a convex shape into height field space, collides them with the height field, and reports a contact point for each sphere within the tolerance.
// NOTE: if (0) ExtUse makes no code; it only marks the timer stamp as address-taken. Left: slots of five scalar temps, two commuted addresses.
// FUNCTION: 00a838b0
#include <intrin.h>
void ExtUse(void*);
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerBuf { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };
static __forceinline void timerPush(const char* name, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    tb->cur = e + 1;
  }
}
struct TimerListEntry { const char* name; unsigned int time; unsigned int pad; const char* first; };
static __forceinline void timerList(const char* name, const char* first, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerListEntry* e = (TimerListEntry*)tb->cur;
  if (e < (TimerListEntry*)tb->end) {
    e->name = name;
    e->first = first;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    tb->cur = (TimerEntry*)(e + 1);
  }
}
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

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

template <typename T> class hkLocalBuffer {
public:
    T* m_data;
    __forceinline hkLocalBuffer(int capacity) { m_data = hkAllocateStack<T>(capacity); }
    __forceinline ~hkLocalBuffer() { hkDeallocateStack(m_data); }
    __forceinline T& operator[](int i) { return m_data[i]; }
};

typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal t) { x = a.x + b.x*t; y = a.y + b.y*t; z = a.z + b.z*t; w = a.w + b.w*t; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setRotatedDir(const hkTransform& t, const hkVector4& v);
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : public hkMatrix3 { __forceinline hkRotation() {} };
struct hkTransform {
  void setMulInverseMul(const hkTransform& a, const hkTransform& b);
  __forceinline const hkRotation& getRotation() const { return m_rotation; }
  __forceinline void operator=(const hkTransform& t) { m_rotation.m_col0 = t.m_rotation.m_col0; m_rotation.m_col1 = t.m_rotation.m_col1; m_rotation.m_col2 = t.m_rotation.m_col2; m_translation = t.m_translation; }
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline hkTransform() {}
  __forceinline hkTransform(const hkTransform& t) {
    const hkVector4 r0 = t.m_rotation.getColumn(0);
    const hkVector4 r1 = t.m_rotation.getColumn(1);
    const hkVector4 r2 = t.m_rotation.getColumn(2);
    const hkVector4 r3 = t.m_rotation.getColumn(3);
    m_rotation.getColumn(0) = r0;
    m_rotation.getColumn(1) = r1;
    m_rotation.getColumn(2) = r2;
    m_translation = r3;
  }
  inline hkVector4& getColumn(int i) { return (&m_rotation.m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
__forceinline void hkVector4::_setRotatedDir(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
  d(3) = 0;
}
__forceinline void transformSpheres(const hkTransform& t, const hkVector4* spheresIn, int numSpheres, hkVector4* spheresOut)
{
  hkTransform un = t;
  int i = numSpheres - 1;
  do
  {
    hkVector4 d;
    d._setTransformedPos(un, spheresIn[i]);
    d(3) = spheresIn[i](3);
    spheresOut[i] = d;
  } while (--i >= 0);
}
struct hkSphere { hkVector4 m_pos; };
struct hkCollideSpheresInput { hkVector4* m_spheres; int m_numSpheres; hkReal m_tolerance; };
struct hkConvexShape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual int getNumCollisionSpheres() const; virtual const hkVector4* getCollisionSpheres(hkVector4* sphereBuffer) const; };
struct hkHeightFieldShape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void collideSpheres(const hkCollideSpheresInput& input, hkVector4* outputArray) const; };
struct hkCdBody { const void* m_shape; int m_shapeKey; const hkTransform* m_motion; __forceinline const void* getShape() const { return m_shape; } __forceinline const hkTransform& getTransform() const { return *m_motion; } };
struct hkCollisionInput { int pad_0; hkReal m_tolerance; __forceinline hkReal getTolerance() const { return m_tolerance; } };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkCdPoint {
  hkContactPoint m_contact;
  const hkCdBody& m_bodyA;
  const hkCdBody& m_bodyB;
  __forceinline hkCdPoint(const hkCdBody& a, const hkCdBody& b) : m_bodyA(a), m_bodyB(b) {}
};
struct hkCdPointCollector { virtual ~hkCdPointCollector() {} virtual void addCdPoint(const hkCdPoint& point) = 0; };
void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector)
{
  unsigned int loa; if (0) ExtUse(&loa);
  timerList("LtHeightField", "StbTA", loa);
  const hkConvexShape* shapeA = static_cast<const hkConvexShape*>(bodyA.getShape());
  const hkHeightFieldShape* shapeB = static_cast<const hkHeightFieldShape*>(bodyB.getShape());
  {
  hkTransform bTa;
  bTa.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());
  int numSpheres = shapeA->getNumCollisionSpheres();
  hkLocalBuffer<hkVector4> sphereBuffer(numSpheres);
  timerPush("StgetSpheres", loa);
  const hkVector4* spheres = shapeA->getCollisionSpheres(sphereBuffer.m_data);
  timerPush("Sttransform", loa);
  transformSpheres(bTa, spheres, numSpheres, sphereBuffer.m_data);
  timerPush("Stcollide", loa);
  hkLocalBuffer<hkVector4> planes(numSpheres);
  {
    hkCollideSpheresInput in;
    in.m_numSpheres = numSpheres;
    in.m_tolerance = input.getTolerance();
    in.m_spheres = sphereBuffer.m_data;
    shapeB->collideSpheres(in, planes.m_data);
  }
  timerPush("Stexamine", loa);
  {
    const hkReal tolerance = input.getTolerance();
    const hkVector4* sphere = sphereBuffer.m_data;
    const hkVector4* plane = planes.m_data;
    int i = numSpheres;
    while (--i >= 0) {
      if ((*plane)(3) <= tolerance) {
        hkCdPoint point(bodyA, bodyB);
        hkVector4 pos; pos.setAddMul4(*sphere, *plane, -(*sphere)(3) - (*plane)(3));
        point.m_contact.m_position._setTransformedPos(bodyB.getTransform(), pos);
        point.m_contact.m_separatingNormal._setRotatedDir(*bodyB.m_motion, *plane);
        point.m_contact.m_separatingNormal(3) = (*plane)(3);
        collector.addCdPoint(point);
      }
      sphere++; plane++;
    }
  }
  }
  timerPush("lt", loa);
}
