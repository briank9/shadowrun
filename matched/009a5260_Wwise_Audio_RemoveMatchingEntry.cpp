// TARGET: 0x009a5260
// FUNCTION: 0x009a5260
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7
// NAME: Wwise::Audio_RemoveMatchingEntry
// STATUS: 6.4% (initial cl 13.10 Wwise draft)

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

extern int g_poolId; // 0x01106dd8

namespace AK {
namespace MemoryMgr {
    int Free(int poolId, void* ptr); // 0x9d9150
}
}

struct SubEntry {
    int key;
    int pad04;
    void* ptr;
    int pad0c;
    int pad10;
};

struct ListNodePayload {
    int id1;        // 0x00 (+0x04 in node)
    int id2;        // 0x04 (+0x08 in node)
    int pad08;      // 0x08
    int pad0c;      // 0x0c
    int pad10;      // 0x10
    SubEntry* begin;// 0x14 (+0x18 in node)
    SubEntry* end;  // 0x18 (+0x1c in node)
    void FreeArrayBlocks(); // 0x9a44c0
};

struct ListNode {
    ListNode* next;
    ListNodePayload payload;
};

struct EntryMgr {
    unsigned char pad00[0x10c];
    ListNode* head;      // 0x10c
    ListNode* tail;      // 0x110
    ListNode* freeList;  // 0x114
    int count;           // 0x118
    unsigned char pad11c[0x70];
    CRITICAL_SECTION cs; // 0x18c

    int RemoveMatchingEntry(int id1, int id2, int key, bool* outHadEntries);
};

int EntryMgr::RemoveMatchingEntry(int id1, int id2, int key, bool* outHadEntries) {
    EnterCriticalSection(&cs);
    ListNode* prev = 0;
    ListNode* node = head;
    while (node != 0) {
        if (node->payload.id1 == id1 && node->payload.id2 == id2) {
            break;
        }
        prev = node;
        node = node->next;
    }
    if (node == 0) {
        if (outHadEntries != 0) {
            *outHadEntries = false;
        }
        LeaveCriticalSection(&cs);
        return 1;
    }
    if (outHadEntries != 0) {
        *outHadEntries = (node->payload.end != node->payload.begin);
    }
    for (SubEntry* it = node->payload.begin; it != node->payload.end; ++it) {
        if (it->key == key) {
            if (it->ptr != 0) {
                AK::MemoryMgr::Free(g_poolId, it->ptr);
                it->ptr = 0;
            }
            it->pad0c = 0;
            it->pad10 = 0;
            if (it < node->payload.end - 1) {
                unsigned int n = (unsigned int)((node->payload.end - 1) - it);
                for (unsigned int i = 0; i < n; ++i) {
                    it[i] = it[i + 1];
                }
            }
            node->payload.end--;
            if (node->payload.end == node->payload.begin) {
                if (outHadEntries != 0) {
                    *outHadEntries = false;
                }
                node->payload.FreeArrayBlocks();
                if (node == head) {
                    head = node->next;
                } else {
                    prev->next = node->next;
                }
                if (node == tail) {
                    tail = prev;
                }
                node->next = freeList;
                freeList = node;
                count--;
            }
            break;
        }
    }
    LeaveCriticalSection(&cs);
    return 1;
}
