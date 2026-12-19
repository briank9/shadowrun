// STATUS: 18.5% esi/edi regalloc + saved local spill diff (180B vs 200B)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct CRITICAL_SECTION { char pad[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* cs);
namespace AK {
    namespace MemoryMgr {
        int Free(long poolId, void* p);
    }
}
struct Node {
    Node* next; // +0x0
    int f4;     // +0x4
    int key;    // +0x8
};
struct NodeList {
    Node* head;       // 0x1106ed0
    Node* tail;       // 0x1106ed4
    Node* freeList;   // 0x1106ed8
    int count;        // 0x1106edc
    int f10;
    int poolCount;    // 0x1106ee4
    Node* poolStart;  // 0x1106ee8
    long poolId;      // 0x1106eec
};
extern CRITICAL_SECTION g_cs; // 0x195af04
extern NodeList g_list;       // 0x1106ed0

// FUNCTION: 0099bf90
int Audio_RemoveEntryByKey(int key) {
    EnterCriticalSection(&g_cs);
    Node* prev = 0;
    Node* cur = g_list.head;
    while (cur != 0) {
        int saved = cur->f4;
        if (cur->key == key) {
            Node* next = cur->next;
            if (cur == g_list.head) {
                g_list.head = next;
            } else {
                prev->next = cur->next;
            }
            if (cur == g_list.tail) {
                g_list.tail = prev;
            }
            if (cur < g_list.poolStart || cur >= g_list.poolStart + g_list.poolCount) {
                AK::MemoryMgr::Free(g_list.poolId, cur);
                --g_list.count;
            } else {
                cur->next = g_list.freeList;
                g_list.freeList = cur;
                --g_list.count;
            }
            cur = next;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
    LeaveCriticalSection(&g_cs);
    return 1;
}
