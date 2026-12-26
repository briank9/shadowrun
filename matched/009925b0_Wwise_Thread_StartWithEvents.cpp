// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009925b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts the sound thread with its two events, its priority and its choice of processors.
// NAME: Wwise::AudioMgr_StartThread

extern "C" {
    __declspec(dllimport) void* __stdcall CreateEventW(void* lpAttr, int bManualReset, int bInitialState, const char* lpName);
    __declspec(dllimport) void* __stdcall CreateThread(void* lpAttr, unsigned int dwStackSize, unsigned long (__stdcall* lpStartAddress)(void*), void* lpParam, unsigned long dwCreationFlags, unsigned long* lpThreadId);
    __declspec(dllimport) int __stdcall SetThreadPriority(void* hThread, int nPriority);
    __declspec(dllimport) unsigned long __stdcall SetThreadAffinityMask(void* hThread, unsigned long dwThreadAffinityMask);
    __declspec(dllimport) unsigned long __stdcall ResumeThread(void* hThread);
}

extern unsigned long __stdcall AudioThreadProc(void* lpParam);
extern void* g_hThread;
extern int g_nThreadPriority;
extern unsigned long g_dwAffinityMask;

struct AudioMgr {
    char pad00[0x84];
    void* m_hEvent84;
    void* m_hEvent88;

    void Thread_StartWithEvents();
};

void AudioMgr::Thread_StartWithEvents() {
    m_hEvent84 = CreateEventW(0, 0, 0, 0);
    m_hEvent88 = CreateEventW(0, 0, 0, 0);
    g_hThread = CreateThread(0, 0, AudioThreadProc, this, 4, 0);
    SetThreadPriority(g_hThread, g_nThreadPriority);
    if (g_dwAffinityMask) {
        SetThreadAffinityMask(g_hThread, g_dwAffinityMask);
    }
    ResumeThread(g_hThread);
}
