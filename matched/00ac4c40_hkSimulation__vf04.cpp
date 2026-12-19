// STATUS: 6.0% hkMonitorStream timerBegin/timerEnd and hkStepInfo x87
// FUNCTION: 00ac4c40
// NAME: hkSimulation::vf04
// FLAGS: /O2 /Gy /EHsc

#include <intrin.h>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}
extern unsigned long g_tlsIndex; // 0x0195b8f8
extern int* g_errMgr;            // 0x0195b8e4

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct hkMonitorStream {
    char* m_start;
    char* m_end;
    char* m_pad;
    char* m_capacity;

    static __forceinline hkMonitorStream& getInstance() {
        return *(hkMonitorStream*)TlsGetValue(g_tlsIndex);
    }

    __forceinline void timerBegin(const char* name) {
        if (m_end < m_capacity) {
            TimerEntry* e = (TimerEntry*)m_end;
            e->name = name;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            e->time = t;
            m_end = (char*)(e + 1);
        }
    }

    __forceinline void timerEnd() {
        if (m_end < m_capacity) {
            TimerEntry* e = (TimerEntry*)m_end;
            e->name = "Et";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            e->time = t;
            m_end = (char*)(e + 1);
        }
    }
};

struct hkStepInfo {
    float m_startTime;
    float m_endTime;
    float m_deltaTime;
    float m_invDeltaTime;
};

struct hkWorld {
    char m_pad[0x158];
    int m_postCollideCB;
};

extern "C" void __cdecl PostCollideCB(hkWorld* w, const float* endTime);

struct hkSimulation {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual int vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual void vf0B();
    virtual void collide(const hkStepInfo& info); // +0x30

    int m_pad04;
    hkWorld* m_world;     // +0x08
    int m_stepDone;       // +0x0c
    int m_pad10;
    float m_currentTime;  // +0x14
    float m_deltaTime;    // +0x18
    int m_pad1c;
    int m_pad20;
    int m_state;          // +0x24

    int AdvanceStep();
};

int hkSimulation::vf04() {
    hkMonitorStream::getInstance().timerBegin("TtSimulate");
    if (m_state != 0) {
        int r = AdvanceStep();
        hkMonitorStream::getInstance().timerEnd();
        return r;
    }
    float t0 = m_currentTime;
    float t1 = m_currentTime + m_deltaTime;
    hkStepInfo info;
    info.m_startTime = t0;
    info.m_endTime = t1;
    info.m_deltaTime = t1 - t0;
    if (info.m_deltaTime == 0.0f) {
        info.m_invDeltaTime = 0.0f;
    } else {
        info.m_invDeltaTime = 1.0f / info.m_deltaTime;
    }
    collide(info);
    if (g_errMgr[1] == 1) {
        m_state = 2;
        hkMonitorStream::getInstance().timerEnd();
        return 2;
    }
    m_currentTime = m_currentTime + m_deltaTime;
    if (m_world->m_postCollideCB != 0) {
        hkMonitorStream::getInstance().timerBegin("TtPostCollideCB");
        PostCollideCB(m_world, &info.m_endTime);
        hkMonitorStream::getInstance().timerEnd();
    }
    m_stepDone = 1;
    m_state = 0;
    hkMonitorStream::getInstance().timerEnd();
    return 0;
}
