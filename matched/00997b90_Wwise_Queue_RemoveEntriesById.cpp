// TARGET: 0x00997b90
// FUNCTION: 0x00997b90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Queue_RemoveEntriesById
// STATUS: 32.0% (initial cl 13.10 Wwise draft)

typedef void* HANDLE;

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
    __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);
}

namespace AK {
namespace MemoryMgr {
    int Free(long poolId, void* ptr); // 0x9d9150
}
}

void Event_PostWideString(int id, int negOne, unsigned int code, void* str); // 0x98e8f0

struct QueueEntry {
    int id;      // 0x00
    int d1;      // 0x04
    int d2;      // 0x08
    int d3;      // 0x0c
    int type;    // 0x10
    int d5;      // 0x14
    int d6;      // 0x18
    int d7;      // 0x1c
};

struct QueueNode {
    QueueNode* next; // 0x00
    QueueEntry data; // 0x04 (size 0x20, total node 0x24 = 36 bytes)
};

struct NodePool {
    QueueNode* head;     // 0x00 (+0xe0)
    QueueNode* tail;     // 0x04 (+0xe4)
    QueueNode* freeList; // 0x08 (+0xe8)
    int count;           // 0x0c (+0xec)
    int pad10;           // 0x10 (+0xf0)
    int maxCount;        // 0x14 (+0xf4)
    QueueNode* slab;     // 0x18 (+0xf8)
    long poolId;         // 0x1c (+0xfc)

    int AllocNode(QueueEntry* entry); // 0x997900
};

struct BankQueue {
    unsigned char pad00[0x6c];
    HANDLE hEvent;       // 0x6c
    CRITICAL_SECTION cs; // 0x70
    unsigned char pad88[0x50];
    int activeId;        // 0xd8
    unsigned char cancel;// 0xdc
    unsigned char padDd[0x03];
    NodePool pool;       // 0xe0

    void* LookupUnderLock(int id); // 0x996f20
    int RemoveEntriesById(QueueEntry entry);
};

int BankQueue::RemoveEntriesById(QueueEntry entry) {
    EnterCriticalSection(&cs);
    if (entry.type == 1 && activeId == entry.id) {
        cancel = 1;
    }
    QueueNode* prev = 0;
    QueueNode* node = pool.head;
    while (node != 0) {
        if (node->data.id == entry.id && node->data.type != entry.type) {
            if (node->data.type == 0) {
                void* s = LookupUnderLock(node->data.id);
                Event_PostWideString(node->data.id, -1, 0x1f9, s);
            } else if (node->data.type == 1) {
                void* s = LookupUnderLock(node->data.id);
                Event_PostWideString(node->data.id, -1, 0x1fa, s);
            }
            QueueNode* next = node->next;
            if (node == pool.head) {
                pool.head = next;
            } else {
                prev->next = next;
            }
            if (node == pool.tail) {
                pool.tail = prev;
            }
            if (node >= pool.slab && node < pool.slab + pool.maxCount) {
                node->next = pool.freeList;
                pool.freeList = node;
                pool.count--;
            } else {
                AK::MemoryMgr::Free(pool.poolId, node);
                pool.count--;
            }
            node = next;
        } else {
            prev = node;
            node = node->next;
        }
    }
    int res = (pool.AllocNode(&entry) != 0) ? 1 : 2;
    if (res == 1) {
        if (entry.type == 0) {
            void* s = LookupUnderLock(entry.id);
            Event_PostWideString(entry.id, -1, 0x1f5, s);
        } else if (entry.type == 1) {
            void* s = LookupUnderLock(entry.id);
            Event_PostWideString(entry.id, -1, 0x1f6, s);
        }
        SetEvent(hEvent);
    }
    LeaveCriticalSection(&cs);
    return res;
}
