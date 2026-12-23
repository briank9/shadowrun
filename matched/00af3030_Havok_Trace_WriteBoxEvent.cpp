// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpBoxBoxAgent3::process
// DOES: [Physics] Sets up the box against box collision detection for two bodies, updates their contact manifold and stores the number of contact points.
// NOTE: if (0) ExtUse(...) is a no-code knob that keeps the timer stamps on the stack.
// FUNCTION: 00af3030
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
void ExtUse(void*);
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
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal t) { x = a.x + b.x*t; y = a.y + b.y*t; z = a.z + b.z*t; w = a.w + b.w*t; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setAdd4(const hkVector4& a, hkReal b) { x = a.x + b; y = a.y + b; z = a.z + b; w = a.w + b; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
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
struct hkpShape { void* vt; int pad_4[3]; hkReal m_radius; int pad_14[3]; };
struct hkpBoxShape : hkpShape { hkVector4 m_halfExtents; };
struct hkpCdBody { const hkpShape* m_shape; unsigned m_shapeKey; const hkTransform* m_motion; };
struct hkpProcessCollisionInput { int pad; hkReal m_tolerance; };
struct hkpContactMgr;
struct hkpProcessCollisionOutput;
struct hkpAgentEntry { char pad[2]; unsigned char m_numContactPoints; };
struct hkpAgent3ProcessInput {
  const hkpCdBody* m_bodyA;
  const hkpCdBody* m_bodyB;
  const hkpProcessCollisionInput* m_input;
  hkpContactMgr* m_contactMgr;
  hkTransform m_aTb; // 0x10
};
struct hkpBoxBoxManifold { char pad_0[0x21]; unsigned char m_numPoints; char pad_22[0x1e]; };
struct hkpBoxBoxCollisionDetection {
  const hkpCdBody* m_bodyA;
  const hkpCdBody* m_bodyB;
  const hkpProcessCollisionInput* m_env;
  hkpContactMgr* m_contactMgr;
  hkpProcessCollisionOutput* m_result;
  const hkTransform* m_wTa;
  const hkTransform* m_wTb;
  hkTransform m_aTb; // 0x20
  hkVector4 m_radiusA; // 0x60
  hkVector4 m_radiusB; // 0x70
  hkVector4 m_tolerance4; // 0x80
  hkVector4 m_keepRadiusA; // 0x90
  hkVector4 m_keepRadiusB; // 0xa0
  hkReal m_tolerance; // 0xb0
  hkReal m_minLength; // 0xb4
  hkVector4 m_dinA; // 0xc0
  hkVector4 m_dinB; // 0xd0
  char pad_e0[0x50];
  __forceinline hkpBoxBoxCollisionDetection(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput* env, hkpContactMgr* mgr, hkpProcessCollisionOutput* result,
      const hkTransform& wTa, const hkTransform& wTb, const hkTransform& aTb, const hkVector4& radiusA, const hkVector4& radiusB, hkReal tolerance)
    : m_bodyA(&bodyA), m_bodyB(&bodyB), m_env(env), m_contactMgr(mgr), m_result(result), m_wTa(&wTa), m_wTb(&wTb), m_aTb(aTb), m_radiusA(radiusA), m_radiusB(radiusB)
  {
    m_tolerance = tolerance; m_minLength = 0.01f; m_tolerance4.setAll(tolerance); m_keepRadiusA.setAdd4(radiusA, m_tolerance4); m_keepRadiusB.setAdd4(radiusB, m_tolerance4);
  }
  void calcManifold(hkpBoxBoxManifold& manifold); // 00aff990
};
char* hkpBoxBoxAgent3_process(const hkpAgent3ProcessInput& input, hkpAgentEntry* entry, hkpBoxBoxManifold* manifold, hkVector4* separatingNormal, hkpProcessCollisionOutput& result)
{
  { unsigned int l1; if (0) ExtUse(&l1); timerPush("TtBoxBox3", l1); }
  const hkpBoxShape* boxA = static_cast<const hkpBoxShape*>(input.m_bodyA->m_shape);
  const hkpBoxShape* boxB = static_cast<const hkpBoxShape*>(input.m_bodyB->m_shape);
  hkVector4 radiusA; radiusA.setAdd4(boxA->m_halfExtents, boxA->m_radius);
  hkVector4 radiusB; radiusB.setAdd4(boxB->m_halfExtents, boxB->m_radius);
  const hkReal tolerance = input.m_input->m_tolerance;
  hkpBoxBoxCollisionDetection detection(*input.m_bodyA, *input.m_bodyB, input.m_input, input.m_contactMgr, &result, *input.m_bodyA->m_motion, *input.m_bodyB->m_motion, input.m_aTb, radiusA, radiusB, tolerance);
  detection.calcManifold(*manifold);
  entry->m_numContactPoints = manifold->m_numPoints;
  { unsigned int l2; if (0) ExtUse(&l2); timerPush("Et", l2); }
  return (char*)(manifold + 1);
}
