// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Runs a step of the simulation and stores the result when it was not a success (the source is a piece of the function).
// NAME: Havok::hk_00b19cd0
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
#define TIMER_MARK(label) do {                                            \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                        \
    if (cmd < (TimerCommand*)stream.end) {                                \
        unsigned ticks; if (0) ExtUse(&ticks);                            \
        cmd->name = (label);                                              \
        _ReadWriteBarrier();                                              \
        ticks = (unsigned)__rdtsc();                                      \
        _ReadWriteBarrier();                                              \
        cmd->time = ticks;                                                \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)
#define TIMER_MARKV(label, ticks) do {                                    \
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
#define HK_TIMER_BEGIN(name) TIMER_MARK("Tt" name)
#define HK_TIMER_BEGINV(name, t) TIMER_MARKV("Tt" name, t)
#define HK_TIMER_ENDV(t) TIMER_MARKV("Et", t)
#define HK_TIMER_END() TIMER_MARK("Et")

enum hkpStepResult { HK_STEP_RESULT_SUCCESS, HK_STEP_RESULT_MEMORY_FAILURE_BEFORE_INTEGRATION };

class hkpContinuousSimulation {
public:
    void* vtbl;                       // 0x00
    unsigned short m_memSizeAndFlags; // 0x04
    short m_referenceCount;           // 0x06
    void* m_world;                    // 0x08
    int m_lastProcessingStep;         // 0x0c
    float m_currentTime;              // 0x10
    float m_currentPsiTime;           // 0x14
    float m_physicsDeltaTime;         // 0x18
    float m_simulateUntilTime;        // 0x1c
    float m_frameMarkerPsiSnap;       // 0x20
    hkpStepResult m_previousStepResult; // 0x24
    char pad_28[0xc];
    int m_toiEventsSize;              // 0x34

    hkpStepResult reCollideAfterStepFailure();           // 0xac4820
    float snapSimulateTimeAndGetTimeToAdvanceTo();       // 0xac49c0
    hkpStepResult advanceTimeInternal(float time);       // 0xb19a70
    hkpStepResult advanceTime();
};

// FUNCTION: 00b19cd0
hkpStepResult hkpContinuousSimulation::advanceTime() {
    unsigned w; if (0) ExtUse(&w);
    union { unsigned lo; float t; } u; if (0) ExtUse(&u.lo);
    HK_TIMER_BEGINV("Simulate", w);
    if (m_previousStepResult != HK_STEP_RESULT_SUCCESS) {
        HK_TIMER_BEGINV("reCollideAfterStepFailure", w);
        hkpStepResult result = reCollideAfterStepFailure();
        if (result != HK_STEP_RESULT_SUCCESS) {
            HK_TIMER_ENDV(w);
            HK_TIMER_ENDV(w);
            _ReadWriteBarrier();
            return result;
        }
        HK_TIMER_ENDV(w);
    }
    u.t = snapSimulateTimeAndGetTimeToAdvanceTo();
    const float& timeToAdvanceTo = u.t;
    if (m_toiEventsSize) {
        HK_TIMER_BEGINV("TOIs", w);
        hkpStepResult result = advanceTimeInternal(timeToAdvanceTo);
        if (result != HK_STEP_RESULT_SUCCESS) {
            m_previousStepResult = result;
            HK_TIMER_ENDV(w);
            HK_TIMER_ENDV(w);
            return result;
        }
        HK_TIMER_ENDV(w);
    }
    m_previousStepResult = HK_STEP_RESULT_SUCCESS;
    m_currentTime = timeToAdvanceTo;
    HK_TIMER_ENDV(u.lo);
    return HK_STEP_RESULT_SUCCESS;
}
