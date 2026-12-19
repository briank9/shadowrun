// TARGET: 0x009923f0
// FUNCTION: 0x009923f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Sched_RunTimedLoop
// STATUS: 70.3% (313/307B, sub esp 0xc vs 0x8 frameCount spill)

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
    unsigned int frameCount; // 0x78
    void ExpireTimers(); // 0x990710
};

struct SlotMgrA {
    void Apply(unsigned int frame); // 0x9a03b0
};

struct SlotMgrB {
    void Apply(unsigned int frame); // 0x99ee30
};

extern CRITICAL_SECTION g_cs;       // 0x0195ae80
extern LARGE_INTEGER g_startTime;   // 0x0195aed8
extern LARGE_INTEGER g_totalTime;   // 0x0195aed0
extern void (*g_callback)();        // 0x0195ae78
extern AudioMgr* g_audioMgr;        // 0x0195ae30
extern SlotMgrA* g_slotMgrA;        // 0x0195ae40
extern SlotMgrB* g_slotMgrB;        // 0x0195ae44
extern int g_frameMs;               // 0x0195aeec

int Audio_GetOrCreateSingleton();   // 0x9c8d70
void w_EnterCriticalSection();      // 0x99aa60
void Sound_ProcessCommandQueue();   // 0x99bdb0
void w_LeaveCriticalSection();      // 0x99aa80
int Audio_UpdateAndFinish(int h);   // 0x9caf50
void Audio_FlushPendingPool();      // 0x99c340
void Profiler_RecordTimedEvent();   // 0x9a79f0

static const double kFrameScale = 1.0 / 60.0 * 1000.0;

struct SchedObj {
    void ProcessCommandQueue(); // 0x991460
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
        unsigned int fc = ++mgr->frameCount;
        g_frameMs = (int)((double)fc * kFrameScale);
    }
    LARGE_INTEGER endTime;
    QueryPerformanceCounter(&endTime);
    g_totalTime.QuadPart += endTime.QuadPart - g_startTime.QuadPart;
    LeaveCriticalSection(&g_cs);
    Profiler_RecordTimedEvent();
}
