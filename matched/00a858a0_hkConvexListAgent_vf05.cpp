// STATUS: 85.3% - stock hkConvexListAgent::processCollision, all stack slots right; bodyA/bodyB register pair swapped (edi/ebx)
// NOTE: no-code knobs: the ?: with identical arms in the timer helpers (stamp slot weight), one J_ join on the manifold pointer
// and one if/else with two identical arms at in3.m_input (register order only). None changes the logic.
// FLAGS: /O2 /Gy /GS-
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerBuf { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };
extern "C" void* memcpy(void*, const void*, unsigned int);
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" unsigned long g_hkThreadMemoryTls; // 0x195b754
inline void* operator new(unsigned int, void* p) { return p; }
typedef float hkReal;
template <class T> static __forceinline T J_(T x) { return x ? x : x; }
typedef unsigned int hkpShapeKey;
static __forceinline hkReal hkMath_sqrt(hkReal r) { return (hkReal)sqrt((double)r); }
template <typename T> static __forceinline T min2(T a, T b) { return a < b ? a : b; }
#define HK_REAL_MAX 3.40282e+38f
void ExtUse(unsigned int*); // never called: only marks the timer stamp as address-taken
static __forceinline void timerPush0(const char* name, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    e = lo ? e + 1 : e + 1;
    tb->cur = e;
  }
}
static __forceinline void timerPush1(const char* name, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    e = lo ? e + 1 : e + 1;
    tb->cur = e;
  }
}
static __forceinline void timerPush2(const char* name, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    e = lo ? e + 1 : e + 1;
    tb->cur = e;
  }
}
static __forceinline void timerList(const char* name, const char* second, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    (e + 1)->name = second;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    e = lo ? (TimerEntry*)((char*)e + 0x10) : (TimerEntry*)((char*)e + 0x10);
    tb->cur = e;
  }
}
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

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkReal dot4xyz1(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + w; }
    __forceinline hkReal length3() const { return hkMath_sqrt((x * x) + (y * y) + (z * z)); }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w;
    }
    __forceinline void setMul4(hkReal r, const hkVector4& a) {
        x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w;
    }
    __forceinline void addMul4(hkReal r, const hkVector4& a) {
        x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
    }
};

struct hkRotation { hkVector4 m_col0, m_col1, m_col2; };
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

struct hkQuaternion { hkVector4 m_vec; };

struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
    __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
};

struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;   // 0x40
    hkVector4 m_deltaAngle;              // 0x90
    hkReal m_objectRadius;               // 0xa0
    __forceinline const hkTransform& getTransform() const { return m_transform; }
    __forceinline const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};

namespace hkSweptTransformUtil {
    __forceinline void calcTimInfo(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timOut)
    {
        const hkSweptTransform& st0 = ms0.getSweptTransform();
        const hkSweptTransform& st1 = ms1.getSweptTransform();

        hkVector4 diff0; diff0.setSub4(st0.m_centerOfMass0, st0.m_centerOfMass1);
        hkVector4 diff1; diff1.setSub4(st1.m_centerOfMass1, st1.m_centerOfMass0);

        hkReal f0 = deltaTime * st0.getInvDeltaTime();
        hkReal f1 = deltaTime * st1.getInvDeltaTime();

        timOut.setMul4(f0, diff0);
        timOut.addMul4(f1, diff1);
        timOut(3) = f0 * ms0.m_deltaAngle(3) * ms0.m_objectRadius + f1 * ms1.m_deltaAngle(3) * ms1.m_objectRadius;
    }
}

struct hkpShapeContainer { virtual void v0(); };
struct hkpShape { virtual void v00(); int m_memSizeAndFlags; unsigned long m_userData; int m_type; hkReal m_radius; };
struct hkpConvexListShape : public hkpShape, public hkpShapeContainer { int m_pad18[12]; int m_numChildShapes; }; // container 0x14, children 0x48
struct hkpCollidable;
struct hkpCdBody {
  const hkpShape* m_shape; unsigned int m_shapeKey; const void* m_motion; const hkpCdBody* m_parent;
  __forceinline const hkpShape* getShape() const { return m_shape; }
  __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
  __forceinline const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
  __forceinline const hkpCollidable* getRootCollidable() const { const hkpCdBody* c = this; while (c->m_parent) { c = c->m_parent; } return (const hkpCollidable*)c; }
};
struct hkpCollidable : hkpCdBody { int pad10[4]; hkReal m_allowedPenetrationDepth; __forceinline hkReal getAllowedPenetrationDepth() const { return m_allowedPenetrationDepth; } }; // 0x20
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkpCollisionInput { int pad0; hkReal m_tolerance; char pad08[0x18]; __forceinline hkReal getTolerance() const { return m_tolerance; } };
struct hkpProcessCollisionInput : hkpCollisionInput { hkStepInfo m_stepInfo; };
struct hkContactPoint { hkVector4 m_position, m_separatingNormal; };
struct hkpProcessCdPoint { hkContactPoint m_contact; unsigned int m_contactPointId; };
struct hkpConstraintOwner;
struct hkpToiInfo {
  hkContactPoint m_contactPoint; hkReal m_time; hkReal m_seperatingVelocity; int m_gskCache[4]; int m_properties[4];
  __forceinline hkpToiInfo() : m_time(HK_REAL_MAX) {}
  void operator=(const hkpToiInfo& o); // 00a86380
};
struct hkpPotentialInfo { char d[0x1008]; };
struct hkpProcessCollisionOutput {
  hkpProcessCdPoint* m_firstFreeContactPoint; hkpConstraintOwner* m_constraintOwner; hkpProcessCdPoint m_contactPoints[256];
  hkpToiInfo m_toi; hkpPotentialInfo* m_potentialContacts;
};
struct hkpContactMgr {
  virtual ~hkpContactMgr() {}
  unsigned short m_memSizeAndFlags; short m_referenceCount; int m_type;
  __forceinline hkpContactMgr(int type) : m_referenceCount(1), m_type(type) {}
};
struct hkpProcessCollisionOutputBackup {
  __forceinline hkpProcessCollisionOutputBackup(const hkpProcessCollisionOutput& output) {
    m_firstPoint = output.m_firstFreeContactPoint;
    m_toi = output.m_toi;
    if (output.m_potentialContacts) { m_weldingInformation = *output.m_potentialContacts; }
  }
  void rollbackOutput(const hkpCdBody& bodyA, const hkpCdBody& bodyB, hkpProcessCollisionOutput& output, hkpContactMgr* mgr); // 00a869f0
  hkpProcessCdPoint* m_firstPoint; hkpPotentialInfo m_weldingInformation; hkpToiInfo m_toi;
};
struct hkpMapPointsToSubShapeContactMgr : hkpContactMgr {
  __forceinline hkpMapPointsToSubShapeContactMgr(hkpContactMgr* mgr) : hkpContactMgr(2) { m_contactMgr = mgr; m_invalidPointHit = false; }
  virtual ~hkpMapPointsToSubShapeContactMgr() {}
  hkpContactMgr* m_contactMgr; bool m_invalidPointHit;
};
struct hkpAgent3Input { const hkpCdBody* m_bodyA; const hkpCdBody* m_bodyB; const hkpProcessCollisionInput* m_input; hkpContactMgr* m_contactMgr; hkTransform m_aTb; };
struct hkpAgent3ProcessInput : public hkpAgent3Input { hkReal m_distAtT1; int m_offset; hkVector4 m_linearTimInfo; };
struct hkpAgent1nTrack { void* m_data; int m_size; unsigned int m_cap; __forceinline hkpAgent1nTrack() : m_data(0), m_size(0), m_cap(0x80000000) {} };
void hkAgent1nMachine_Create(hkpAgent1nTrack& agentTrack);
void hkAgent1nMachine_Destroy(hkpAgent1nTrack& agentTrack, void* dispatch, hkpContactMgr* mgr, hkpConstraintOwner* constraintOwner);
void hkAgent1nMachine_Process(hkpAgent1nTrack& agentTrack, hkpAgent1nTrack* agentTrackOnPpu, const hkpAgent3ProcessInput& input,
                              const hkpShapeContainer* shapeContainerB, const hkpShapeKey* hitList, int numHits, hkpProcessCollisionOutput& output);
struct hkpGskManifold { unsigned char m_numVertsA, m_numVertsB, m_numContactPoints, m_pad; int m_points[8]; int m_padding[11]; __forceinline void init() { *(unsigned int*)this = 0; } }; // 0x50
void hkGskManifold_cleanup(hkpGskManifold& manifold, hkpContactMgr* mgr, hkpConstraintOwner* owner); // 00b0d1b0
struct hkpGskCache { int d[3]; };
struct hkpGskClosestInput { const hkTransform* m_aTb; const hkTransform* m_transformA; const hkpShape* m_shapeA; const hkpShape* m_shapeB; hkReal m_tolerance; };
int hkGsk_getClosestPoint(const hkpGskClosestInput& in, hkpGskCache& cache, hkVector4& normalOut, hkVector4& pointOut); // 00b0b220
struct hkpCollisionAgent { virtual ~hkpCollisionAgent(); int m_pad4; hkpContactMgr* m_contactMgr; };
struct hkpPredGskfAgent : hkpCollisionAgent {
  hkpGskCache m_cache; hkReal m_timeOfSeparatingNormal; hkReal m_allowedPenetration;
  hkVector4 m_separatingNormal;  // 0x20
  hkpGskManifold m_manifold;     // 0x30
  void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result); // 00a82bd0
};
struct hkpConvexListAgent : hkpPredGskfAgent {
  void* m_dispatcher; bool m_inGskMode; bool m_processFunctionCalled; short m_inStreamModeCounter;
  struct StreamData { hkpAgent1nTrack m_agentTrack; hkReal m_inStreamModeTimDist; };
  __forceinline StreamData& getStream() { return *reinterpret_cast<StreamData*>(&m_manifold); }
  __forceinline void switchToGskMode(hkpConstraintOwner* owner) {
    hkAgent1nMachine_Destroy(getStream().m_agentTrack, m_dispatcher, m_contactMgr, owner);
    m_manifold.init();
    m_inGskMode = true;
  }
  __forceinline void switchToStreamMode(hkpConstraintOwner* owner) {
    hkGskManifold_cleanup(*J_(&m_manifold), m_contactMgr, owner);
    m_inGskMode = false;
    new (&getStream().m_agentTrack) hkpAgent1nTrack;
    hkAgent1nMachine_Create(getStream().m_agentTrack);
    getStream().m_inStreamModeTimDist = 0.0f;
    m_inStreamModeCounter = 25;
  }
  void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
};

// FUNCTION: 00a858a0
void hkpConvexListAgent::processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result)
{
  { unsigned int lo; if (0) ExtUse(&lo); timerList("LtCvxLst", "StTim", lo); }
  const hkpConvexListShape* listShape = static_cast<const hkpConvexListShape*>(bodyB.getShape());
  hkVector4 linearTimInfo;
  hkSweptTransformUtil::calcTimInfo(*bodyA.getMotionState(), *bodyB.getMotionState(), input.m_stepInfo.m_deltaTime, linearTimInfo);
  hkpProcessCollisionOutputBackup backup(result);
  hkTransform aTb;
  if (m_inGskMode) goto processGsk;

processStream:
  { unsigned int lo; if (0) ExtUse(&lo); timerPush0("StStream", lo); }
  if (m_inStreamModeCounter-- < 0) {
    m_inStreamModeCounter = 25;
    aTb.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());
    hkpGskClosestInput in;
    in.m_aTb = &aTb;
    in.m_transformA = &bodyA.getTransform();
    in.m_shapeA = bodyA.getShape();
    in.m_shapeB = bodyB.getShape();
    in.m_tolerance = input.getTolerance();
    hkVector4 point;
    if (hkGsk_getClosestPoint(in, m_cache, m_separatingNormal, point)) {
      switchToGskMode(result.m_constraintOwner);
      backup.rollbackOutput(bodyA, bodyB, result, m_contactMgr);
      goto processGsk;
    }
    getStream().m_inStreamModeTimDist = -m_separatingNormal(3);
  }
  {
    getStream().m_inStreamModeTimDist -= linearTimInfo.length3();
    hkpAgent3ProcessInput in3;
    in3.m_bodyA = &bodyA;
    in3.m_bodyB = &bodyB;
{ if (bodyA.m_shapeKey) { in3.m_input = &input; } else { in3.m_input = &input; } }
    in3.m_contactMgr = m_contactMgr;
    in3.m_linearTimInfo = linearTimInfo;
    in3.m_aTb.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());
    int size = listShape->m_numChildShapes;
    hkLocalBuffer<hkpShapeKey> hitList(size + 1);
    for (int i = 0; i < size; i++) { hitList[i] = i; }
    hitList[size] = (hkpShapeKey)-1;
    hkAgent1nMachine_Process(getStream().m_agentTrack, 0, in3, listShape, &hitList[0], size, result);
  }
  m_processFunctionCalled = true;
  goto END;

processGsk:
  if (m_separatingNormal(3) > input.getTolerance()) {
    m_separatingNormal(3) -= linearTimInfo.dot4xyz1(m_separatingNormal);
    if (m_separatingNormal(3) > input.getTolerance()) {
      if (m_manifold.m_numContactPoints) {
        hkGskManifold_cleanup(m_manifold, m_contactMgr, result.m_constraintOwner);
      }
      goto END;
    }
  }
  { unsigned int lo; if (0) ExtUse(&lo); timerPush1("StGsk", lo); }
  {
    hkpMapPointsToSubShapeContactMgr mgr(m_contactMgr);
    m_contactMgr = &mgr;
    hkpPredGskfAgent::processCollision(bodyA, bodyB, input, result);
    m_contactMgr = mgr.m_contactMgr;
    if (!mgr.m_invalidPointHit) {
      if (!m_manifold.m_numContactPoints) goto END;
      if (m_processFunctionCalled) goto END;
      hkReal allowed = 2.0f * min2(bodyA.getRootCollidable()->getAllowedPenetrationDepth(), bodyB.getRootCollidable()->getAllowedPenetrationDepth());
      if (!(m_separatingNormal(3) < -allowed)) goto END;
    }
    backup.rollbackOutput(bodyA, bodyB, result, m_contactMgr);
    switchToStreamMode(result.m_constraintOwner);
    goto processStream;
  }
END:
  { unsigned int lo; if (0) ExtUse(&lo); timerPush2("lt", lo); }
}
