// STATUS: MATCH
// NAME: hkSimulation::vf03
// FLAGS: /O2 /Gy
// DOES: [Physics] Moves all bodies of the active islands by a time step; stops with a mark when the solver would need more memory than there is.
// hkpSimulation::integrate(hkReal physicsDeltaTime) (Havok 4.5)
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;   // 0x195b8f8
extern unsigned long g_tlsThreadMemory;    // 0x195b754

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime(unsigned& lo) { _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n, unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime(lo);
        s.cur = (char*)(h + 1);
    }
}

typedef float hkReal;

struct hkThreadMemory {
    struct Stack {
        char* m_current;
        int pad4;
        int pad8;
        char* m_end;
        __forceinline int getAvailableSize() const { return (int)(m_end - m_current); }
    };
    char pad[0x20];
    Stack m_stack;   // 0x20
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tlsThreadMemory); }
    __forceinline int getAvailableStackSize() { Stack& s = m_stack; return s.getAvailableSize() - 16; }
};

struct hkMemory {
    int pad0;
    int m_memoryState;   // 0x04
    int m_size;          // 0x08
    int pad0c[2];
    int m_used14;        // 0x14
    int pad18[4];
    int m_used28;        // 0x28
    __forceinline int getAvailableMemory() {
        int used = m_used28 + m_used14;
        return (m_size <= used) ? 0 : (m_size - used);
    }
};
extern hkMemory* g_hkMemory;   // 0x195b8e4

struct __declspec(align(16)) hkStepInfo {
    hkReal m_startTime;
    hkReal m_endTime;
    hkReal m_deltaTime;
    hkReal m_invDeltaTime;
    __forceinline hkStepInfo(hkReal startTime, hkReal endTime) {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
    }
};

struct hkpWorld;
struct hkpWorldMaintenanceMgr {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void performMaintenance(hkpWorld* world, hkStepInfo& stepInfo);
};
struct hkpCollisionInput { char pad[0x20]; hkStepInfo m_stepInfo; };

struct hkpWorld {
    char pad_0[0x4c];
    hkpWorldMaintenanceMgr* m_maintenanceMgr;   // 0x4c
    char pad_50[0x18];
    hkpCollisionInput* m_collisionInput;        // 0x68
    char pad_6c[0x190 - 0x6c];
    hkStepInfo m_stepInfo;                      // 0x190
    int calcRequiredSolverBufferSize();         // 0xaa57f0
};

struct hkpSimulation {
    void* vt;
    int pad_4;
    hkpWorld* m_world;          // 0x08
    int m_stepDone;             // 0x0c
    int m_pad10;
    hkReal m_currentTime;       // 0x14
    hkReal m_physicsDeltaTime;  // 0x18
    int m_pad1c;
    int m_pad20;
    int m_previousStepResult;   // 0x24

    void integrateInternal(const hkStepInfo& stepInfo);   // 0xac4e30
    int integrate(hkReal physicsDeltaTime);
};

// FUNCTION: 00ac5d30
int hkpSimulation::integrate(hkReal physicsDeltaTime) {
    union { hkReal st; unsigned lo1; unsigned lo2; unsigned lo3; } u;
    TimerBegin("TtSimulate", u.lo1);
    m_physicsDeltaTime = physicsDeltaTime;
    {
        int memoryNeeded = m_world->calcRequiredSolverBufferSize();
        if (memoryNeeded > hkThreadMemory::getInstance().getAvailableStackSize() &&
            memoryNeeded > g_hkMemory->getAvailableMemory()) {
            g_hkMemory->m_memoryState = 1;
            m_previousStepResult = 1;
            TimerBegin("Et", u.lo2);
            return 1;
        }
    }
    u.st = m_currentTime;
    hkStepInfo physicsStepInfo(u.st, m_currentTime + m_physicsDeltaTime);
    m_world->m_stepInfo = physicsStepInfo;
    m_world->m_collisionInput->m_stepInfo = physicsStepInfo;
    m_world->m_maintenanceMgr->performMaintenance(m_world, physicsStepInfo);
    integrateInternal(physicsStepInfo);
    m_stepDone = 0;
    m_previousStepResult = 0;
    TimerBegin("Et", u.lo3);
    return 0;
}
