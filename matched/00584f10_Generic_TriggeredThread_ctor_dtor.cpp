// STATUS: MATCH
// DOES: [Physics] Stops and destroys the thread for ray tests.
// NAME: gaia::HavokManager::~HavokManager
// Destructor of a TriggeredThread-derived singleton (vtable 0xf29d58, gaia::HavokManager per Ghidra).
// EH state 0 = the TriggeredThread base (inline dtor: CloseHandle(hEvent), then out-of-line Thread::~Thread 0x47acc0).
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION_* cs);

namespace Generic {
struct Thread {
    char pad_4[0xc - 4];
    void* hThread;          // +0x0c
    int pad_10;
    int stop;               // +0x14
    virtual ~Thread();
    void WaitAndCloseHandle();
};
struct TriggeredThread : Thread {
    int pad_18;
    void* hEvent;           // +0x1c
    virtual ~TriggeredThread() { CloseHandle(hEvent); }
};
}

struct HavokThread : Generic::TriggeredThread {
    CRITICAL_SECTION_ cs;   // +0x20
    virtual ~HavokThread();
};
extern HavokThread* DAT_01279c1c;

// FUNCTION: 00584f10
HavokThread::~HavokThread()
{
    SetEvent(hEvent);
    stop = 1;
    SetEvent(hEvent);
    if (hThread) WaitAndCloseHandle();
    DeleteCriticalSection(&cs);
    DAT_01279c1c = 0;
}
