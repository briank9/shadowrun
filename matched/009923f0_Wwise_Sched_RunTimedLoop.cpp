// STATUS: 72.2%
// TARGET: 0x009923f0
// FUNCTION: 0x009923f0
// COMPILER: 1310
// FLAGS: /O2 /Gy /QIfist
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

struct AudioMgr {
    unsigned char pad00[0x78];
    unsigned int frameCount;
    void ExpireTimers();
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
void w_EnterCriticalSection();
void Sound_ProcessCommandQueue();
void w_LeaveCriticalSection();
int Audio_UpdateAndFinish(int h);
void Audio_FlushPendingPool();
void Profiler_RecordTimedEvent();

static const double kFrameScale = 1.0 / 60.0 * 1000.0;

struct SchedObj {
    void ProcessCommandQueue();
    void RunTimedLoop();
};

void SchedObj::RunTimedLoop() {
    EnterCriticalSection(&g_cs);
    QueryPerformanceCounter(&g_startTime);
    ProcessCommandQueue();
    int h = Audio_GetOrCreateSingleton();
    while (h != 0) {
        g_audioMgr->ExpireTimers();
        if (g_callback != 0) {
            g_callback();
        }
        unsigned int nextFrame = g_audioMgr->frameCount + 1;
        g_slotMgrA->Apply(nextFrame);
        g_slotMgrB->Apply(nextFrame);
        LeaveCriticalSection(&g_cs);
        w_EnterCriticalSection();
        Sound_ProcessCommandQueue();
        w_LeaveCriticalSection();
        h = Audio_UpdateAndFinish(h);
        EnterCriticalSection(&g_cs);
        w_EnterCriticalSection();
        Audio_FlushPendingPool();
        w_LeaveCriticalSection();
        AudioMgr* mgr = g_audioMgr;
        volatile unsigned int* pfc = &mgr->frameCount;
        unsigned int fc = *pfc + 1;
        *pfc = fc;
        g_frameMs = (int)((double)(*pfc) * kFrameScale);
    }
    LARGE_INTEGER endTime;
    QueryPerformanceCounter(&endTime);
    g_totalTime.QuadPart += endTime.QuadPart - g_startTime.QuadPart;
    LeaveCriticalSection(&g_cs);
    Profiler_RecordTimedEvent();
}
