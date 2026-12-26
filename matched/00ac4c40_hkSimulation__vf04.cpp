// STATUS: MATCH
// NAME: hkSimulation::vf04
// FLAGS: /O2 /Gy
// DOES: [Physics] Looks for contacts between all bodies of the active islands and tells the listeners; checks whether the memory is enough.
// hkpSimulation::stepDeltaTime-style step (Havok 4.5): collide, out-of-memory check, post-collide callbacks.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;  // 0x195b8f8
void ExtUse(unsigned*); // never called: only marks the timer stamp as address-taken

struct TimerCommand { const char* name; unsigned time; int pad; };
struct hkMonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define TIMER_MARK(label, ticks) do {                                     \
    hkMonitorStream& stream = hkMonitorStream::getInstance();             \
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

struct hkMemory { int pad; int m_memoryState; };
extern hkMemory* g_hkMemory;               // 0x195b8e4

typedef float hkTime;
struct __declspec(align(16)) hkStepInfo {
    hkStepInfo(hkTime startTime, hkTime endTime) { set(startTime, endTime); }
    void set(hkTime startTime, hkTime endTime) {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = m_deltaTime == 0.0f ? 0.0f : 1.0f / m_deltaTime;
    }
    hkTime m_startTime;
    hkTime m_endTime;
    float m_deltaTime;
    float m_invDeltaTime;
};

struct hkpWorld {
    char pad[0x158];
    int m_postCollideListenersSize;        // 0x158
};
struct hkpWorldCallbackUtil {
    static void firePostCollideCallback(hkpWorld* world, const hkStepInfo& info);   // 0xaccbf0
};

struct hkpSimulation {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual int stepDeltaTime();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual void vf0B();
    virtual void collide(const hkStepInfo& info); // +0x30

    int m_pad04;
    hkpWorld* m_world;          // +0x08
    int m_stepDone;             // +0x0c
    int m_pad10;
    hkTime m_currentTime;       // +0x14
    float m_physicsDeltaTime;   // +0x18
    int m_pad1c;
    int m_pad20;
    int m_previousStepResult;   // +0x24

    int reCollideAfterStepFailure();   // 0xac4820
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00ac4c40
int hkpSimulation::stepDeltaTime()
{
    // Point-51 timer stamp: a plain address-taken local (dead ExtUse), in a union with the startTime
    // copy because the original keeps both in one slot. The J_(this) joins fix the x87 fadd operand order.
    union { unsigned lo; hkTime start; } u; if (0) ExtUse(&u.lo);
    TIMER_MARK("TtSimulate", u.lo);
    if (m_previousStepResult != 0) {
        int result = reCollideAfterStepFailure();
        TIMER_MARK("Et", u.lo);
        return result;
    }
    u.start = m_currentTime;
    hkStepInfo physicsStepInfo(u.start, J_(this)->m_currentTime + m_physicsDeltaTime);
    collide(physicsStepInfo);
    if (g_hkMemory->m_memoryState == 1) {
        m_previousStepResult = 2;
        TIMER_MARK("Et", u.lo);
        return 2;
    }
    m_currentTime = J_(this)->m_currentTime + m_physicsDeltaTime;
    if (m_world->m_postCollideListenersSize) {
        TIMER_MARK("TtPostCollideCB", u.lo);
        hkpWorldCallbackUtil::firePostCollideCallback(m_world, physicsStepInfo);
        TIMER_MARK("Et", u.lo);
    }
    m_stepDone = 1;
    m_previousStepResult = 0;
    TIMER_MARK("Et", u.lo);
    return 0;
}
