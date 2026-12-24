// STATUS: MATCH
// DOES: [Core] Helps with the jobs of a work queue and waits until all are done.
// NAME: WorkQueue::WaitUntilDone
typedef void* HANDLE; typedef unsigned long DWORD;
struct CS { int d[6]; };
extern "C" {
__declspec(dllimport) DWORD __stdcall WaitForSingleObject(HANDLE h, DWORD ms);
__declspec(dllimport) void __stdcall EnterCriticalSection(CS* c);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CS* c);
}
struct WorkQueue {
    int pad0;
    HANDLE ev;
    char pad1[0x10];
    int head;
    int tail;
    CS cs;
    bool RunItems(int a);
    void WaitUntilDrained(int a, DWORD ms, int c);
};
// FUNCTION: 00480420
void WorkQueue::WaitUntilDrained(int a, DWORD ms, int c) {
    if (RunItems(0)) {
        bool drained;
        do {
            WaitForSingleObject(ev, ms);
            EnterCriticalSection(&cs);
            drained = head == tail;
            LeaveCriticalSection(&cs);
        } while (!drained);
    }
}