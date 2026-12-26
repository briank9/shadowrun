// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts the thread that loads and unloads sound banks, with its two signals.
// NAME: Wwise::BankMgr_StartThread

extern "C" __declspec(dllimport) void* __stdcall CreateEventW(void*, int, int, const unsigned short*);
extern "C" __declspec(dllimport) void* __stdcall CreateThread(void*, unsigned int, unsigned long (__stdcall*)(void*), void*, unsigned long, unsigned long*);
extern unsigned long __stdcall ThreadProc_00999d50(void*);
extern void* g_hThread;

struct Worker {
    unsigned char pad00[0x68];
    void* hStop;
    void* hWork;

    int Worker_StartThread();
};

// FUNCTION: 00999db0
int Worker::Worker_StartThread() {
    if (g_hThread != 0)
        return 2;
    hWork = CreateEventW(0, 0, 0, 0);
    hStop = CreateEventW(0, 1, 0, 0);
    g_hThread = CreateThread(0, 0, ThreadProc_00999d50, this, 0, 0);
    return g_hThread != 0 ? 1 : 2;
}
