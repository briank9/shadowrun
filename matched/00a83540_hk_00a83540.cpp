// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpHeightFieldAgent::getPenetrations
// DOES: [Physics] Checks whether a shape made of spheres touches a height field: moves the spheres into the height field's space, asks it for all distances and reports the pair to the collector when one is negative.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct hkBool { char m_bool; __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
// Times are written as records into a per-thread log buffer.
struct TimeMark {
    const char* label; unsigned start; unsigned unused;
    __forceinline void Stamp() {
        unsigned ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        start = ticks;
    }
};
struct TimeMarkList : TimeMark { const char* firstPart; };
struct TimeLog {
    char* begin; char* pos; char* cap; char* limit;
    static __forceinline TimeLog& Current() { return *(TimeLog*)TlsGetValue(g_timerTlsIdx); }
    __forceinline hkBool HasRoom() { return pos < limit; }
};
#define TIME_LIST(LABEL, FIRST) { TimeLog& log = TimeLog::Current(); if (log.HasRoom()) { TimeMarkList* m = (TimeMarkList*)log.pos; m->label = LABEL; m->firstPart = FIRST; m->Stamp(); log.pos = (char*)(m + 1); } }
#define TIME_MARK(LABEL) { TimeLog& log = TimeLog::Current(); if (log.HasRoom()) { TimeMark* m = (TimeMark*)log.pos; m->label = LABEL; m->Stamp(); log.pos = (char*)(m + 1); } }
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
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
};
struct hkRotation : public hkMatrix3 { __forceinline hkRotation() {} };
struct hkTransform {
  void setMulInverseMul(const hkTransform& a, const hkTransform& b);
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
  inline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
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
__forceinline void transformSpheres(const hkTransform& t, const hkVector4* spheresIn, int numSpheres, hkVector4* spheresOut)
{
  hkTransform un = t;
  int i = numSpheres - 1;
  do
  {
    hkVector4 d; d._setTransformedPos(un, spheresIn[i]); d(3) = spheresIn[i](3); spheresOut[i] = d;
  } while (--i >= 0);
}
struct hkCollideSpheresInput { hkVector4* m_spheres; int m_numSpheres; hkReal m_tolerance; };
struct hkConvexShape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual int getNumCollisionSpheres() const; virtual const hkVector4* getCollisionSpheres(hkVector4* sphereBuffer) const; };
struct hkHeightFieldShape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void collideSpheres(const hkCollideSpheresInput& input, hkVector4* outputArray) const; };
struct hkCdBody { const void* m_shape; int m_shapeKey; const hkTransform* m_motion; __forceinline const void* getShape() const { return m_shape; } __forceinline const hkTransform& getTransform() const { return *m_motion; } };
struct hkCollisionInput { int pad_0; hkReal m_tolerance; __forceinline hkReal getTolerance() const { return m_tolerance; } };
struct hkCdBodyPairCollector { virtual ~hkCdBodyPairCollector() {} virtual void addCdBodyPair(const hkCdBody& bodyA, const hkCdBody& bodyB) = 0; };
// FUNCTION: 00a83540
void getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector)
{
  TIME_LIST("LtHeightField", "StGetSpheres")
  const hkConvexShape* shapeA = static_cast<const hkConvexShape*>(bodyA.getShape()); const hkHeightFieldShape* shapeB = static_cast<const hkHeightFieldShape*>(bodyB.getShape());
  hkTransform bTa; bTa.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());
  int numSpheres = shapeA->getNumCollisionSpheres();
  hkVector4* buffer = hkAllocateStack<hkVector4>(numSpheres);
  { const hkVector4* spheres = shapeA->getCollisionSpheres(buffer); transformSpheres(bTa, spheres, numSpheres, buffer); }
  TIME_MARK("StCollide")
  hkVector4* planes = hkAllocateStack<hkVector4>(numSpheres);
  {
    hkCollideSpheresInput in; in.m_spheres = buffer; in.m_numSpheres = numSpheres; in.m_tolerance = input.getTolerance();
    shapeB->collideSpheres(in, planes);
  }
  TIME_MARK("StExamine")
  {
    const hkVector4* plane = planes;
    for (int i = numSpheres - 1; i >= 0; plane++, i--) { if ((*plane)(3) < 0.0f) { collector.addCdBodyPair(bodyA, bodyB); break; } }
  }
  hkDeallocateStack(planes); hkDeallocateStack(buffer);
  TIME_MARK("lt")
}
