// STATUS: MATCH
// DOES: [Network] Adds an order to the list of waiting uploads and wakes the thread if it is running.
#include <windows.h>

namespace TnT {
struct UploadQueue {
    char data[0x7c];
    void PushBack(const unsigned char&);
};
struct LspUploadManager {
    int reserved;
    UploadQueue queue;
    CRITICAL_SECTION lock;
    int unused;
    HANDLE idleEvent, workEvent;
    char padding[11];
    bool running;
    void vf04(unsigned char value);
};

// FUNCTION: 00987c10
void LspUploadManager::vf04(unsigned char value) {
    EnterCriticalSection(&lock);
    queue.PushBack(value);
    if (running) {
        ResetEvent(idleEvent);
        SetEvent(workEvent);
    }
    LeaveCriticalSection(&lock);
}
}
