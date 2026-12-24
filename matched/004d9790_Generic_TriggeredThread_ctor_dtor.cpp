// STATUS: MATCH
// DOES: [App] Destroys the thread that runs the game world.
// NAME: Adept::SimThread::~SimThread
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

extern int g_TriggeredThreadActive;

namespace Adept {
struct Thread {
    char pad_4[0x8];
    void* hThread;   // +0xc
    char pad_10[0xc];
    void WaitAndClose();
    virtual ~Thread();
};
struct SimThread : Thread {
    void* h1c;
    virtual ~SimThread() { CloseHandle(h1c); }
};
}

namespace Generic {
struct TriggeredThread : Adept::SimThread {
    void* hEvent;    // +0x20
    virtual ~TriggeredThread();
};

// FUNCTION: 004d9790
TriggeredThread::~TriggeredThread()
{
    if (hThread != 0)
        WaitAndClose();
    CloseHandle(hEvent);
    g_TriggeredThreadActive = 0;
}
}
