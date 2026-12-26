// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Damps the movement between two points of two bodies with a limited push.
// NAME: hkDashpotAction_applyAction
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

void ExtUse(unsigned*); // never called: only marks the timer stamp as address-taken
struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define TIMER_MARK(label, ticks) do {                                     \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                        \
    if (cmd < (TimerCommand*)stream.end) {                                \
        cmd->name = (label);                                              \
        _ReadWriteBarrier();                                              \
        (ticks) = (unsigned)__rdtsc();                                    \
        _ReadWriteBarrier();                                              \
        cmd->time = (ticks);                                              \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)

template<class T> __forceinline T J_(T x){ return x ? x : x; }
typedef float hkReal;
typedef hkReal hkSimdReal;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  void setTransformedPos(const hkTransform& t, const hkVector4& v); // 00b3bfa0
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void add4A(const hkVector4& a) { /*TOP*/x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void setMul4A(hkSimdReal rs, const hkVector4& a) { /*TOP*/hkReal r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkMotion {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void applyPointImpulse(const hkVector4& imp, const hkVector4& p); // +0x48
  char pad[0xe0 - 4];
  hkVector4 m_linearVelocity; // body +0x180
};
struct hkRigidBody {
  char pad[0xb0];
  void activate(); // 00ac27d0
  hkMotion& motion() { return *(hkMotion*)((char*)this + 0xa0); }
  const hkTransform& getTransform() const { return *(const hkTransform*)((const char*)this + 0xb0); }
  const hkVector4& getLinearVelocity() const { return *(const hkVector4*)((const char*)this + 0x180); }
  __forceinline void applyPointImpulse(const hkVector4& imp, const hkVector4& p) { activate(); motion().applyPointImpulse(imp, p); }
};
struct hkAction { virtual void v00(); virtual void v01(); virtual void applyAction(const hkStepInfo& stepInfo) = 0; char pad[0x14]; };
struct hkBinaryAction : hkAction { hkRigidBody* m_entityA; hkRigidBody* m_entityB; };
struct hkDashpotAction : hkBinaryAction {
  hkVector4 m_point[2];
  hkReal m_strength;
  hkReal m_damping;
  hkVector4 m_impulse;
  void applyAction(const hkStepInfo& stepInfo);
};

// FUNCTION: 00b58220
void hkDashpotAction::applyAction(const hkStepInfo& stepInfo)
{
  union { unsigned lo; hkReal factor; } u;
  if (0) ExtUse(&u.lo); TIMER_MARK("TtDashpot", u.lo);
  hkRigidBody* ra = m_entityA;
  hkRigidBody* rb = m_entityB;
  u.factor = stepInfo.m_deltaTime * 151.0;
  const hkReal& factor = u.factor;
  struct { hkVector4 posA; hkVector4 dpos; } s;
  hkVector4& posA = s.posA;
  hkVector4& dpos = s.dpos;
  posA.setTransformedPos(ra->getTransform(), m_point[0]);
  hkVector4 posB; posB.setTransformedPos(rb->getTransform(), m_point[1]);
  dpos.setSub4(posA, posB);
  hkVector4 dvel; dvel.setSub4(ra->getLinearVelocity(), rb->getLinearVelocity());
  s.dpos.x = s.dpos.x;
  m_impulse.setMul4A(factor * m_strength, dpos);
  /*POST*/
  dvel.mul4(factor * m_damping);
  m_impulse.add4A(dvel);
  /*POST*/
  hkVector4& impulse = dpos;
  impulse.setMul4(-1.0f, m_impulse);
  ra->applyPointImpulse(impulse, posA);
  rb->applyPointImpulse(m_impulse, posB);
  TIMER_MARK("Et", u.lo);
}
