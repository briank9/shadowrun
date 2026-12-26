// STATUS: MATCH
// FUNCTION: 0099bec0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Drops all queued orders for the given playing instance.
// NAME: Wwise::CmdQueue_RemoveFor
namespace AK { namespace MemoryMgr { int __cdecl Free(int pool, void* ptr); } }
struct Item { int pad; int key; };
struct Node { Node* next; Item item; };
struct Iter { Node* pItem; Node* pPrev;
    __forceinline Iter& operator++() { pPrev = pItem; pItem = pItem->next; return *this; }
    __forceinline bool operator!=(const Iter& o) const { return pItem != o.pItem; }
};
struct List {
    Node* first; Node* last; Node* freeList; int count; int max; int cap; Node* base; int pool;
    __forceinline Iter Begin() { Iter r; r.pItem = first; r.pPrev = 0; return r; }
    __forceinline Iter End() { Iter r; r.pItem = 0; r.pPrev = last; return r; }
    __forceinline bool Mine(Node* p) { return p >= (Node*)base && p < (Node*)base + cap; }
    __forceinline int MineI(void* p) { if (p < base || p >= (Node*)base + cap) return 0; return 1; }
    __forceinline void Destroy(Node* p) {
if (!Mine(p)) { AK::MemoryMgr::Free(pool, p); } else { p->next = freeList; freeList = p; } --count;
    }
    __forceinline void Remove(Node* p, Node* prev) {
        if (p == first) first = p->next; else prev->next = p->next;
        if (p == last) last = prev;
        Destroy(p);
    }
    __forceinline Iter Erase(Iter& it) {
        Iter r; r.pItem = it.pItem->next; r.pPrev = it.pPrev;
        Remove(it.pItem, it.pPrev);
        return r;
    }
};
extern List g_list;
void MemoryMgr_FreeWrapper(int key) {
    Iter it; it.pItem = g_list.first; it.pPrev = 0; while (it.pItem) {
        if ((*(int*)((char*)it.pItem + 8)) == key) it = g_list.Erase(it); else ++it;
    }
}
