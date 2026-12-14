// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Item { void Prepare(); };
struct SyncQueue {
    char reserved[0x58];
    CriticalSection lock;
    int active;
    std::vector<Item*> pending;
    void PushBack(Item*);
};

// FUNCTION: 006fb4a0
void SyncQueue::PushBack(Item* item) {
    EnterCriticalSection(&lock);
    item->Prepare();
    pending.push_back(item);
    LeaveCriticalSection(&lock);
}
