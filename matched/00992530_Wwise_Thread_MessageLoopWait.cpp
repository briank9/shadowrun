// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] The sound thread: runs the work of the sound engine every 10 milliseconds or when it is woken, until the stop event comes.
// NAME: Wwise::AudioThread_Main

extern "C" {
__declspec(dllimport) long __cdecl time(long* t);
__declspec(dllimport) void __cdecl srand(unsigned int seed);
__declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects(unsigned long nCount, void* const* lpHandles, int bWaitAll, unsigned long dwMilliseconds);
}

void __cdecl InitThread();

struct ThreadObj {
    char pad[0x84];
    void* m_h84;
    void* m_h88;

    void Process();
};

// FUNCTION: 00992530
unsigned long __stdcall ThreadProc(void* lpParam) {
    srand((unsigned int)time(0));
    ThreadObj* p = (ThreadObj*)lpParam;
    void* handles[2];
    handles[0] = p->m_h88;
    handles[1] = p->m_h84;
    InitThread();
    unsigned long timeout = 0;
    bool bStop = false;
    do {
        unsigned long r = WaitForMultipleObjects(2, handles, 0, timeout);
        switch (r) {
        case 0:
        case 0x102:
            p->Process();
            break;
        case 1:
            bStop = true;
            break;
        }
        timeout = 10;
    } while (!bStop);
    return 0;
}
