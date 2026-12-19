// STATUS: 65.7%
// FUNCTION: 0x009923f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* lpPerformanceCount);
}

extern unsigned int g_uTimeMs;

struct AudioMgr {
    unsigned char pad00[0x78];
    unsigned int m_uTick78;

    void Timer_ExpireListNodes();
};

struct SlotMgr {
    void Apply(unsigned int in_uTick);
};

extern unsigned char g_cs[0x18];
extern __int64 g_i64Total;
extern __int64 g_i64Start;
extern AudioMgr* g_pAudioMgr;
extern SlotMgr* g_pMgr40;
extern SlotMgr* g_pMgr44;
extern void (__cdecl *g_pfnCallback)();

extern int __cdecl Audio_GetOrCreateSingleton();
extern void __cdecl w_EnterCriticalSection();
extern void __cdecl Sound_ProcessCommandQueue();
extern void __cdecl w_LeaveCriticalSection();
extern int __cdecl Audio_UpdateAndFinish(int in_n);
extern void __cdecl Audio_FlushPendingPool();
extern void __cdecl Profiler_RecordTimedEvent();

struct Scheduler {
    void Audio_ProcessCommandQueue();
    void Sched_RunTimedLoop();
};

void Scheduler::Sched_RunTimedLoop() {
    EnterCriticalSection(g_cs);
    QueryPerformanceCounter(&g_i64Start);
    Audio_ProcessCommandQueue();

    int n = Audio_GetOrCreateSingleton();
    while (n != 0) {
        g_pAudioMgr->Timer_ExpireListNodes();
        if (g_pfnCallback) {
            g_pfnCallback();
        }
        unsigned int uNextTick = g_pAudioMgr->m_uTick78 + 1;
        g_pMgr40->Apply(uNextTick);
        g_pMgr44->Apply(uNextTick);

        LeaveCriticalSection(g_cs);

        w_EnterCriticalSection();
        Sound_ProcessCommandQueue();
        w_LeaveCriticalSection();

        n = Audio_UpdateAndFinish(n);

        EnterCriticalSection(g_cs);

        w_EnterCriticalSection();
        Audio_FlushPendingPool();
        w_LeaveCriticalSection();

        unsigned int* pTick = &g_pAudioMgr->m_uTick78;
        ++(*pTick);
        g_uTimeMs = (unsigned int)((double)(*pTick) * 21.333333333333332);
    }

    __int64 i64Now;
    QueryPerformanceCounter(&i64Now);
    g_i64Total += i64Now - g_i64Start;

    LeaveCriticalSection(g_cs);
    Profiler_RecordTimedEvent();
}
