// STATUS: MATCH
// TARGET: 0x009923f0
// FUNCTION: 0x009923f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] One round of the sound thread: works off the waiting orders, carries out delayed ones, updates the fades, mixes the sound of the next frame and measures the time this took.
// NAME: Wwise::Sched_RunTimedLoop

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

union LARGE_INTEGER {
    struct {
        unsigned long LowPart;
        long HighPart;
    };
    __int64 QuadPart;
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
    __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER* lpPerformanceCount);
}

static const double kFrameScale = 1024.0 / 48000.0 * 1000.0;
struct AudioMgr {
    unsigned char pad00[0x78];
    unsigned int frameCount;
    void ExpireTimers();
    void Tick() { ++frameCount; }
    unsigned int Tick2() { return ++frameCount; }
    int GetMs() const { return (int)(frameCount * kFrameScale); }
};

struct SlotMgrA { void Apply(unsigned int frame); };
struct SlotMgrB { void Apply(unsigned int frame); };

extern CRITICAL_SECTION g_cs;
extern LARGE_INTEGER g_startTime;
extern LARGE_INTEGER g_totalTime;
extern void (*g_callback)();
extern AudioMgr* g_audioMgr;
extern SlotMgrA* g_slotMgrA;
extern SlotMgrB* g_slotMgrB;
extern int g_frameMs;

int Audio_GetOrCreateSingleton();
void w_EnterCriticalSection_0099aa60();
void Sound_ProcessCommandQueue();
void w_LeaveCriticalSection();
int Audio_UpdateAndFinish(int h);
void Audio_FlushPendingPool();
void Profiler_RecordTimedEvent();


__forceinline void StopA() { LARGE_INTEGER endTime; QueryPerformanceCounter(&endTime); g_totalTime.QuadPart += endTime.QuadPart - g_startTime.QuadPart; }
struct SchedObj {
    void ProcessCommandQueue();
    void RunTimedLoop();
};

void SchedObj::RunTimedLoop() {
    EnterCriticalSection(&g_cs);
    QueryPerformanceCounter(&g_startTime);
    ProcessCommandQueue();
    int h = Audio_GetOrCreateSingleton(); while (h != 0) {
        g_audioMgr->ExpireTimers();
        if (g_callback != 0) {
            g_callback();
        }
        unsigned int nextFrame = g_audioMgr->frameCount + 1;
        g_slotMgrA->Apply(nextFrame);
        g_slotMgrB->Apply(nextFrame);
        LeaveCriticalSection(&g_cs);
        w_EnterCriticalSection_0099aa60();
        Sound_ProcessCommandQueue();
        w_LeaveCriticalSection();
        h = Audio_UpdateAndFinish(h);
        EnterCriticalSection(&g_cs);
        w_EnterCriticalSection_0099aa60();
        Audio_FlushPendingPool();
        w_LeaveCriticalSection();
        g_frameMs = (int)(g_audioMgr->Tick2() * kFrameScale);

    }
    StopA();
    LeaveCriticalSection(&g_cs);
    Profiler_RecordTimedEvent();
}
