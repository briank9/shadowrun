// STATUS: MATCH
// DOES: [HUD] Adds a piece of drawing work to the current list of the HUD, under a lock.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Queue {
    char reserved[0x38];
    std::vector<void*> buffers[2];
    CriticalSection lock;
    int active;
    void PushLocked(void*);
};

// FUNCTION: 006fb520
void Queue::PushLocked(void* value) {
    EnterCriticalSection(&lock);
    buffers[active].push_back(value);
    LeaveCriticalSection(&lock);
}
