// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends the thread that loads sound banks: sends the signal, waits up to 10 seconds and closes the handles.
// NAME: Wwise::BankMgr_StopThread
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" {
    __declspec(dllimport) int __stdcall SetEvent(void*);
    __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
    __declspec(dllimport) int __stdcall CloseHandle(void*);
}
extern void* g_hThread;
struct ThreadObj {
    char pad_0[0x68];
    void* hEvent;
    void* hEvent2;
    // FUNCTION: 00995ee0
    int Shutdown();
};
int ThreadObj::Shutdown() {
    if (g_hThread == 0) {
        return 1;
    }
    if (hEvent != 0) {
        SetEvent(hEvent);
        WaitForSingleObject(g_hThread, 10000);
        CloseHandle(g_hThread);
        g_hThread = 0;
        CloseHandle(hEvent);
        hEvent = 0;
        _ReadWriteBarrier();
        CloseHandle(hEvent2);
        hEvent2 = 0;
        return 1;
    }
    return 2;
}
