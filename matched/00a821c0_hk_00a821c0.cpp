// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Tests without an agent if two boxes touch, and reports it to a collector.
// NAME: hkBoxBoxAgent_staticGetPenetrations
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerBuf {
  int pad0; TimerEntry* cur; int pad8; TimerEntry* end;
  static __forceinline TimerBuf& getInstance() { return *(TimerBuf*)TlsGetValue(g_timerTlsIdx); }
  __forceinline TimerEntry* getCurrent() const { return cur; }
  __forceinline TimerEntry* getEnd() const { return end; }
  __forceinline void setCurrent(TimerEntry* e) { cur = e; }
};
void ExtUse(unsigned int*); // never called: only marks the timer stamp as address-taken
static __forceinline void timerPush(const char* name, unsigned int& lo) {
  TimerBuf& tb = TimerBuf::getInstance();
  TimerEntry* e = tb.getCurrent();
  if (e < tb.getEnd()) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    tb.setCurrent(e + 1);
  }
}
typedef float hkReal;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct hkBool { char m_bool; hkBool() {} operator bool() const { return m_bool != 0; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void copy(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setAdd4s(const hkVector4& a, hkReal b) { x = a.x + b; y = a.y + b; z = a.z + b; w = a.w + b; }
};
struct hkTransform {
  hkVector4 m_col0, m_col1, m_col2, m_translation;
  __forceinline hkTransform() {}
  __forceinline hkTransform(const hkTransform& o) : m_col0(o.m_col0), m_col1(o.m_col1), m_col2(o.m_col2), m_translation(o.m_translation) {}
  __forceinline void operator=(const hkTransform& o) { m_col0.copy(o.m_col0); m_col1.copy(o.m_col1); m_col2.copy(o.m_col2); m_translation.copy(o.m_translation); }
  void setMulInverseMul(const hkTransform& a, const hkTransform& b); // 00b3d020
};
struct hkShape { char pad_0[0x10]; hkReal m_radius; char pad_14[0xc]; hkReal getRadius() const { return m_radius; } };
struct hkBoxShape : hkShape { hkVector4 m_halfExtents; const hkVector4& getHalfExtents() const { return m_halfExtents; } };
static __forceinline void boxRadius(const hkBoxShape& box, hkVector4& r) { r.setAdd4s(box.getHalfExtents(), box.getRadius()); }
struct hkCdBody {
  const hkShape* m_shape; int m_shapeKey; const hkTransform* m_motion; const hkCdBody* m_parent;
  const hkShape* getShape() const { return m_shape; }
  const hkTransform& getTransform() const { return *m_motion; }
};
struct hkCollisionInput { void* m_dispatcher; hkReal m_tolerance; hkReal getTolerance() const { return m_tolerance; } };
struct hkProcessCollisionOutput;
struct hkContactMgr;
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkCdPoint {
  hkContactPoint m_contact;
  const hkCdBody& m_bodyA;
  const hkCdBody& m_bodyB;
  __forceinline hkCdPoint(const hkCdBody& a, const hkCdBody& b) : m_bodyA(a), m_bodyB(b) {}
};
struct hkCdPointCollector { virtual ~hkCdPointCollector(); virtual void addCdPoint(const hkCdPoint& point); };
struct hkCdBodyPairCollector { virtual ~hkCdBodyPairCollector(); virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b); };
struct hkBoxBoxManifold;
struct hkBoxBoxCollisionDetection {
  const hkCdBody* m_bodyA;
  const hkCdBody* m_bodyB;
  const hkCollisionInput* m_env;
  hkContactMgr* m_mgr;
  hkProcessCollisionOutput* m_result;
  const hkTransform* m_wTa;
  const hkTransform* m_wTb;
  hkTransform m_bRa;             // 0x20
  hkVector4 m_radiusA;           // 0x60
  hkVector4 m_radiusB;           // 0x70
  hkVector4 m_tolerance4;        // 0x80
  hkVector4 m_keepRadiusA;       // 0x90
  hkVector4 m_keepRadiusB;       // 0xa0
  hkReal m_tolerance;            // 0xb0
  hkReal m_boundaryTolerance;    // 0xb4
  hkVector4 m_tinA;              // 0xc0
  hkVector4 m_tinB;              // 0xd0
  hkVector4 m_distA;             // 0xe0
  hkVector4 m_distB;             // 0xf0
  hkVector4 m_edgeDist[3];       // 0x100
  __forceinline hkBoxBoxCollisionDetection(const hkCdBody* bodyA, const hkCdBody* bodyB, const hkCollisionInput* env, hkContactMgr* mgr, hkProcessCollisionOutput* result,
      const hkTransform& bRa, const hkTransform* wTa, const hkVector4& radiusA, const hkTransform* wTb, const hkVector4& radiusB, hkReal tolerance)
    : m_bodyA(bodyA), m_bodyB(bodyB), m_env(env), m_mgr(mgr), m_result(result), m_wTa(wTa), m_wTb(wTb)
  {
    m_bRa = bRa;
    m_radiusA = radiusA;
    m_radiusB = radiusB;
    m_tolerance = tolerance;
    m_boundaryTolerance = 0.01f;
    m_tolerance4.setAll(tolerance);
    m_keepRadiusA.setAdd4(m_tolerance4, m_radiusA);
    m_keepRadiusB.setAdd4(m_radiusB, m_tolerance4);
  }
  void calcManifold(hkBoxBoxManifold& manifold);                 // 00aff990
  hkBool calcClosestPoint(hkContactPoint& cp);                   // 00aff680
  void initWorkVariables();                                      // 00a82560
  hkResult checkIntersection(const hkVector4& tolerance);        // 00afcd60
};

// FUNCTION: 00a821c0
void hkBoxBoxAgent_staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector)
{
  { unsigned int lo; if (0) ExtUse(&lo);
  timerPush("TtBoxBox", lo); }
  const hkBoxShape* boxA = static_cast<const hkBoxShape*>(bodyA.getShape());
  const hkBoxShape* boxB = static_cast<const hkBoxShape*>(bodyB.getShape());
  hkVector4 radiusA; radiusA.setAll(boxA->getRadius()); radiusA.setAdd4(boxA->getHalfExtents(), radiusA);
  hkVector4 radiusB; radiusB.setAll(boxB->getRadius()); radiusB.setAdd4(boxB->getHalfExtents(), radiusB);
  hkTransform bTa;
  bTa.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());
  hkBoxBoxCollisionDetection detector(&bodyA, &bodyB, 0, 0, 0, bTa, &bodyA.getTransform(), radiusA, &bodyB.getTransform(), radiusB, input.getTolerance());
  detector.initWorkVariables();
  if (detector.checkIntersection(detector.m_tolerance4) == HK_SUCCESS) {
    collector.addCdBodyPair(bodyA, bodyB);
  }
  { unsigned int lo; if (0) ExtUse(&lo);
  timerPush("Et", lo); }
}
