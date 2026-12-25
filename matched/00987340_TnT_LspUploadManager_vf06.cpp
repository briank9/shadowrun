// STATUS: MATCH
// DOES: [Network] Empties the list of waiting uploads and destroys the orders.
// Pops and deletes every queued item under the manager's critical section.
#define _SECURE_SCL 0
#include <deque>
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct CritSec { char cs[0x18]; };
struct AutoLock {
    CritSec* c;
    AutoLock(CritSec* p) : c(p) { EnterCriticalSection(c->cs); }
    ~AutoLock() { LeaveCriticalSection(c->cs); }
};

namespace TnT {
struct UploadItem {
    virtual ~UploadItem();
};
struct LspUploadManager {
    virtual void vf00();
    std::deque<UploadItem*> queue;      // +0x04 (_Map at +0x08)
    char pad_0[0x80 - 0x18];
    CritSec lock;                        // +0x80
    void vf06();
};

// FUNCTION: 00987340 ?vf06@LspUploadManager@TnT@@QAEXXZ
void LspUploadManager::vf06() {
    EnterCriticalSection(lock.cs);
    while (!queue.empty()) {
        UploadItem* item = queue.front();
        queue.pop_front();
        delete item;
    }
    LeaveCriticalSection(lock.cs);
}
}
