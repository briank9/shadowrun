// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, removes all entries for the given object from a global list of the sound engine.
// NAME: Wwise::LockedList_RemoveFor
// FUNCTION: 0099bf90
// COMPILER: 1310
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
    struct Item { int f4; int key; } item;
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
    inline void RemoveItem(Node* pItem, Node* pPrev) {
        if (pItem == head) head = pItem->next; else pPrev->next = pItem->next;
        if (pItem == tail) tail = pPrev;
        bool b = pItem < poolStart || pItem >= poolStart + poolCount; if (b) { AK::MemoryMgr::Free(poolId, pItem); } else { pItem->next = freeList; freeList = pItem; } --count;
    }
    struct It { Node* pItem; Node* pPrev; It& operator++() { pPrev = pItem; pItem = pItem->next; return *this; } Node::Item& operator*() { return pItem->item; } bool operator!=(Node* o) const { return pItem != o; } };
    It BeginEx() { It r; r.pItem = head; r.pPrev = 0; return r; }
    It Erase(const It& it) { It r; r.pItem = it.pItem->next; r.pPrev = it.pPrev; RemoveItem(it.pItem, it.pPrev); return r; }
};
extern CRITICAL_SECTION g_cs; // 0x195af04
extern NodeList g_list;       // 0x1106ed0

int Audio_RemoveEntryByKey(int key) {
    EnterCriticalSection(&g_cs);
    NodeList::It it = g_list.BeginEx();
    while (it != 0) {
        Node::Item v = *it;
        if (v.key == key)
            it = g_list.Erase(it);
        else
            ++it;
    }
    LeaveCriticalSection(&g_cs);
    return 1;
}
