// STATUS: MATCH
// DOES: [Files] Removes a queue for file requests from the global list and frees it.
// NAME: IO::RequestQueue::~RequestQueue
#include <windows.h>
namespace IO {
struct RequestList {
    void Clear();
};
struct QueueData {
    CRITICAL_SECTION lock;
    unsigned count;
    RequestList pending;
    ~QueueData() {
        pending.Clear();
        DeleteCriticalSection(&lock);
    }
};
struct RequestQueue {
    QueueData data;
    virtual void Process();
    ~RequestQueue();
};
extern CRITICAL_SECTION registryLock;
extern int queueCount;
extern RequestQueue** queues;

// FUNCTION: 00475c10
RequestQueue::~RequestQueue() {
    EnterCriticalSection(&registryLock);
    for (int i = 0; i < queueCount; ++i) {
        if (queues[i] == this) {
            queues[i] = 0;
            break;
        }
    }
    LeaveCriticalSection(&registryLock);
}
}
