// STATUS: MATCH
// COMPILER: 1310
// DOES: [Audio] Releases, destroys and unlinks every list item whose key belongs to the given set.
// FILLER: KEEP_USE(x) is a no-code knob: both arms are the same compiler barrier, it only adds register uses inside the loop.
// FLAGS: /O2 /Gy
namespace AK {
    namespace MemoryMgr {
        int Free(long poolId, void* p);
    }
}
extern long g_poolId; // 0x1106dd8

struct Registry {
    void UnregisterEntry(int id);
};
extern Registry* g_registry; // 0x195ae54

struct Sub4 {
    virtual void ScalarDelete(int flag); // +0x0
};
struct Sub8 {
    virtual void v0(); virtual void v1();
    virtual void Cleanup(); // +0x8
};
struct Item {
    int f0;
    Sub4 s4;    // +0x4
    Sub8* p8;   // +0x8
    char pad[0x1c];
    int id28;   // +0x28
};
struct Node {
    Node* next; // +0x0
    int key;    // +0x4
    Item* item; // +0x8
};
bool ext2(int, int);
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct NList {
    Node* m_pFirst; Node* m_pLast; Node* m_pFree; int m_u;
     void RemoveItem(Node* a, Node* b) { if (a == m_pFirst) m_pFirst = a->next; else b->next = a->next; if (a == m_pLast) m_pLast = b; a->next = m_pFree; m_pFree = a; --m_u; }
    Node* Erase2(Node* const& a, Node* const& b) { Node* n = a->next; RemoveItem(a, b); return n; }
};
struct ListMgr {
    char pad_0[0x58];
    NList m_list;     // +0x58
    void EventDispatch(Item* item, int a, int b);
    bool ContainsEntry(int param, int key);
    // FUNCTION: 009922a0
    int FreeBlockAndUnlink(int param);
};

int ListMgr::FreeBlockAndUnlink(int param) {
    Node* cur = m_list.m_pFirst; Node* prev = 0;
    while (cur) {
        if (ContainsEntry(param, cur->key)) {
            Item* item = cur->item;
            EventDispatch(item, 0xd, 1);
            g_registry->UnregisterEntry(item->id28);
            item->p8->Cleanup();
            KEEP_USE(this) KEEP_USE(this) KEEP_USE(this) KEEP_USE(this) KEEP_USE(item) KEEP_USE(item) KEEP_USE(item) KEEP_USE(item) KEEP_USE(item) KEEP_USE(item) KEEP_USE(item) KEEP_USE(item) KEEP_USE(item) KEEP_USE(item) // FILLER: see the header
            item->s4.ScalarDelete(1);
            AK::MemoryMgr::Free(g_poolId, item);
            cur = m_list.Erase2(cur, prev);
        } else { prev = cur; cur = cur->next; }
    }
    return 1;
}
