// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends the thread of an input device: signals its stop event, waits up to 3 seconds, stops it by force if needed, and closes all handles.
// NAME: Wwise::IOThread_Term
extern "C" {
__declspec(dllimport) int __stdcall SetEvent(void* hEvent);
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
__declspec(dllimport) int __stdcall TerminateThread(void* hThread, unsigned long dwExitCode);
__declspec(dllimport) int __stdcall CloseHandle(void* hObject);
}

namespace Wwise {

struct ThreadObj {
    char pad0[8];
    void* m_h8;
    void* m_hc;
    int m_f10;
    int m_f14;
    char pad18[8];
    void* m_hStopEvent;
    void* m_hThread;

    void Thread_StopAndClose();
};

// FUNCTION: 009daca0
void ThreadObj::Thread_StopAndClose() {
    if (m_hStopEvent) {
        SetEvent(m_hStopEvent);
        if (m_hThread) {
            if (WaitForSingleObject(m_hThread, 3000) == 0x102) {
                TerminateThread(m_hThread, 1);
            }
            CloseHandle(m_hThread);
            m_hThread = 0;
        }
        CloseHandle(m_hStopEvent);
        m_hStopEvent = 0;
    }
    if (m_hThread) {
        CloseHandle(m_hThread);
        m_hThread = 0;
    }
    if (m_h8) {
        CloseHandle(m_h8);
        m_h8 = 0;
    }
    m_f10 = 0;
    if (m_hc) {
        CloseHandle(m_hc);
        m_hc = 0;
    }
    m_f14 = 0;
}

} // namespace Wwise
