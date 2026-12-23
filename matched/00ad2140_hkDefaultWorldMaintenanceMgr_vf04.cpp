// STATUS: MATCH
// DOES: [Physics] hkDefaultWorldMaintenanceMgr::performMaintenance: resets the world time when it has grown too large and checks for objects that can go to sleep, with timing marks.
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIndex;       // 0x195b8f8

struct TimerEntry {
    const char* m_name;
    unsigned int m_time0;
    unsigned int m_time1;
    const char* m_split;
};
struct hkMonitorStream {
    char* m_start;
    char* m_current;
    char* m_capacity;
    char* m_capacityMinus16;
    static hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsIndex); }
};

#define HK_TIMER_TIME(e) _ReadWriteBarrier(); volatile unsigned int t = (unsigned int)__rdtsc(); e->m_time0 = t
#define HK_TIMER(NAME) { hkMonitorStream& s = hkMonitorStream::getInstance(); \
    if (s.m_current < s.m_capacityMinus16) { TimerEntry* e = (TimerEntry*)s.m_current; \
        e->m_name = NAME; HK_TIMER_TIME(e); s.m_current = (char*)e + 12; } }
#define HK_TIMER_LIST(NAME, FIRST) { hkMonitorStream& s = hkMonitorStream::getInstance(); \
    if (s.m_current < s.m_capacityMinus16) { TimerEntry* e = (TimerEntry*)s.m_current; \
        e->m_name = NAME; e->m_split = FIRST; HK_TIMER_TIME(e); s.m_current = (char*)(e + 1); } }

struct hkStepInfo { float m_startTime; };
struct hkWorld {
    char pad_0[0xce];
    bool m_wantDeactivation;
};

class hkWorldMaintenanceMgr {
public:
    virtual ~hkWorldMaintenanceMgr();
    int m_memSizeAndRefCount;
};
class hkDefaultWorldMaintenanceMgr : public hkWorldMaintenanceMgr {
public:
    int m_8;
    float m_resetTime;                                              // 0x0c
    virtual void init(hkWorld* world);
    virtual void performMaintenance(hkWorld* world, hkStepInfo& stepInfo);
    void resetWorldTime(hkWorld* world, hkStepInfo& stepInfo);       // 0xad22b0
    void checkDeactivation(hkWorld* world, hkStepInfo& stepInfo);    // 0xad23f0
};

// FUNCTION: 00ad2140
void hkDefaultWorldMaintenanceMgr::performMaintenance(hkWorld* world, hkStepInfo& stepInfo)
{
    HK_TIMER_LIST("LtMaintenance", "StResetTime");
    if (stepInfo.m_startTime >= m_resetTime)
        resetWorldTime(world, stepInfo);
    if (world->m_wantDeactivation) {
        HK_TIMER("StCheckDeact");
        checkDeactivation(world, stepInfo);
    }
    HK_TIMER("lt");
}
