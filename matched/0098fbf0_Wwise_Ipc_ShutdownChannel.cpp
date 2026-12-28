// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the sound thread to end, waits up to 10 seconds for it and closes its handles.
// NAME: Wwise::AudioThread_Stop
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

namespace Wwise {

extern void* g_hThread;

struct Ipc {
    char pad0[0x84];
    void* m_hEvent1;
    void* m_hEvent2;

    void Ipc_ShutdownChannel();
};

static inline void CloseAndZero(void*& h) {
    CloseHandle(h);
    h = 0;
}

// FUNCTION: 0098fbf0
void Ipc::Ipc_ShutdownChannel() {
    if (m_hEvent1) {
        SetEvent(m_hEvent1);
        WaitForSingleObject(g_hThread, 10000);
        CloseAndZero(m_hEvent1);
        CloseAndZero(m_hEvent2);
        CloseAndZero(g_hThread);
    }
}

} // namespace Wwise
