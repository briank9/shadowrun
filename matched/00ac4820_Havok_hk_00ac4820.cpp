// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Looks for contacts again after a step that failed, and tells the listeners; checks whether the memory is enough.
// NAME: hkSimulation_ReCollideAfterFailure
// hkpSimulation::reCollideAfterStepFailure-style step (Havok 4.5): refilter, collide, out-of-memory check, post-collide callbacks.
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
    hkStepInfo() {}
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
    void reintegrateAndRecollide(int a, int b);   // 0xaa98b0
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
    hkTime m_f10;              // +0x10
    hkTime m_currentTime;       // +0x14
    float m_physicsDeltaTime;   // +0x18
    int m_pad1c;
    int m_pad20;
    int m_previousStepResult;   // +0x24

    int reCollideAfterStepFailure();   // 0xac4820
};

// FUNCTION: 00ac4820
int hkpSimulation::reCollideAfterStepFailure()
{
    m_world->reintegrateAndRecollide(0, 1);
    union { unsigned lo; hkTime a; } u; if (0) ExtUse(&u.lo);
    hkStepInfo info;
    if (m_previousStepResult == 3) {
        u.a = m_f10;
        info.set(u.a, m_currentTime);
    } else {
        hkTime s = m_currentTime;
        u.a = m_physicsDeltaTime + m_currentTime;
        info.set(s, u.a);
    }
    collide(info);
    if (g_hkMemory->m_memoryState == 1) {
        TIMER_MARK("Et", u.lo);
        return m_previousStepResult;
    }
    if (m_previousStepResult == 2) {
        m_currentTime = m_physicsDeltaTime + m_currentTime;
        if (m_world->m_postCollideListenersSize) {
            TIMER_MARK("TtPostCollideCB", u.lo);
            hkpWorldCallbackUtil::firePostCollideCallback(m_world, info);
            TIMER_MARK("Et", u.lo);
        }
        m_stepDone = 1;
    }
    m_previousStepResult = 0;
    return 0;
}
