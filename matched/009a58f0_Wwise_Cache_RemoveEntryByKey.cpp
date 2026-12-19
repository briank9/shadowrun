// STATUS: 16.4% (cl 13.10 /O2 /Gy; locked list search + free + unlink)
// TARGET: 0x009a58f0
// FUNCTION: 0x009a58f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Cache_RemoveEntryByKey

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
}

struct AutoLock {
    CRITICAL_SECTION* cs;
    AutoLock(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(cs); }
    ~AutoLock() { LeaveCriticalSection(cs); }
};

namespace AK {
namespace MemoryMgr {
    void Free(int poolId, void* ptr); // 0x9d9150
}
}

extern int g_poolId; // 0x01106dd8

struct Pair {
    int id;
    int key;
};

struct SubNode {
    SubNode* next;  // 0x00
    int id;         // 0x04
};

struct SubList {
    SubNode* head;
    void FreeAll(); // 0x9a4b90
};

struct CacheEntry {
    CacheEntry* next;   // 0x00
    int key;            // 0x04
    int pad08;          // 0x08
    void* data;         // 0x0c
    int size;           // 0x10
    int flags;          // 0x14
    SubList subList;    // 0x18
};

struct PairPool {
    void AcquireNode12(Pair* p); // 0x9a3f90
};

struct CacheMgr {
    unsigned char pad00[0x12c];
    PairPool pairPool;      // 0x12c
    unsigned char pad130[0x1c];
    CacheEntry* head;       // 0x14c
    CacheEntry* tail;       // 0x150
    CacheEntry* freeList;   // 0x154
    int count;              // 0x158
    unsigned char pad15c[0x30];
    CRITICAL_SECTION cs;    // 0x18c

    void List_RemoveById(int id); // 0x9a48c0

    void RemoveEntryByKey(int key);
};

void CacheMgr::RemoveEntryByKey(int key) {
    AutoLock lock(&cs);
    CacheEntry* prev = 0;
    CacheEntry* cur = head;
    if (cur != 0) {
        while (cur->key != key) {
            prev = cur;
            cur = cur->next;
            if (cur == 0) {
                return;
            }
        }
        if (cur->data != 0) {
            AK::MemoryMgr::Free(g_poolId, cur->data);
            cur->data = 0;
        }
        cur->size = 0;
        cur->flags = 0;
        for (SubNode* sn = cur->subList.head; sn != 0; sn = sn->next) {
            int id = sn->id;
            AutoLock innerLock(&cs);
            if (id != 0) {
                List_RemoveById(id);
                Pair p;
                p.id = id;
                p.key = key;
                pairPool.AcquireNode12(&p);
            }
        }
        cur->subList.FreeAll();
        if (cur == head) {
            head = cur->next;
        } else {
            prev->next = cur->next;
        }
        if (cur == tail) {
            tail = prev;
        }
        cur->next = freeList;
        freeList = cur;
        count--;
    }
}
