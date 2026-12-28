// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the thread of an input device and its three event objects, sets how the thread runs and starts it; returns 1, or 2 on failure.
// NAME: Wwise::IOThread_Init
// FUNCTION: 009dbad0

typedef void* HANDLE;
typedef unsigned long (__stdcall *LPTHREAD_START_ROUTINE)(void*);

extern "C" __declspec(dllimport) HANDLE __stdcall CreateEventW(void*, int, int, const unsigned short*);
extern "C" __declspec(dllimport) HANDLE __stdcall CreateThread(void*, unsigned long, LPTHREAD_START_ROUTINE, void*, unsigned long, unsigned long*);
extern "C" __declspec(dllimport) unsigned long __stdcall ResumeThread(HANDLE);

unsigned long __stdcall Thread_WaitForEventsLoop(void* pParam);
void __cdecl Thread_ApplyPriorityAffinity(HANDLE* pThread, void* pParam);

struct Worker {
    unsigned long m_0;
    unsigned long m_4;
    HANDLE m_8;
    HANDLE m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1c;
    HANDLE m_20;
    HANDLE m_24;

    int Worker_CreateThreadAndEvents(void* pParam);
};

int Worker::Worker_CreateThreadAndEvents(void* pParam) {
    m_8 = CreateEventW(0, 1, 0, 0);
    m_10 = 0;
    m_c = CreateEventW(0, 1, 0, 0);
    m_14 = 0;
    m_20 = CreateEventW(0, 0, 0, 0);
    m_24 = CreateThread(0, 0, Thread_WaitForEventsLoop, this, 4, 0);
    if (m_24 != 0 && pParam != 0) {
        Thread_ApplyPriorityAffinity(&m_24, pParam);
    }
    if (m_20 == 0 || m_24 == 0 || m_8 == 0 || m_c == 0) {
        return 2;
    }
    return (ResumeThread(m_24) != 0xffffffff) ? 1 : 2;
}
