// STATUS: MATCH
// COMPILER: 1310
// NAME: Wwise::Audio_FindMatchingEntries
// DOES: [Audio] Releases, destroys and unlinks every list entry that belongs to the given set.
// FILLER: KEEP_USE(x) is a no-code knob: both arms are the same compiler barrier, it only adds register uses inside the loop.
// FLAGS: /O2 /Gy
// FUNCTION: 009921e0

namespace AK {
    namespace MemoryMgr {
        extern "C" int __cdecl Free(long poolId, void* p);
    }
}

extern long g_poolId; // 0x01106dd8

struct RefObj {
    virtual void vf00();
    virtual void vf04();
    virtual void Release(); // +0x08
    char pad04[0x0c];
    int m_id; // +0x10
};

struct DelObj {
    virtual void Destroy(int flag); // +0x00
};

struct Entry {
    int m_pad00;
    DelObj m_del;  // +0x04
    RefObj* m_ref;  // +0x08
    char pad0c[0x1c];
    int m_regId;    // +0x28
};

struct Registry {
    void Unregister(int id); // 0x00995ca0
};

extern Registry* g_registry; // 0x0195ae54

struct Node {
    Node* m_next;  // +0x00
    int m_pad04;   // +0x04
    Entry* m_entry;// +0x08
};

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct NList {
    Node* m_pFirst; Node* m_pLast; Node* m_pFree; int m_u;
     void RemoveItem(Node* a, Node* b) { if (a == m_pFirst) m_pFirst = a->m_next; else b->m_next = a->m_next; if (a == m_pLast) m_pLast = b; a->m_next = m_pFree; m_pFree = a; --m_u; }
    Node* Erase2(Node* const& a, Node* const& b) { Node* n = a->m_next; RemoveItem(a, b); return n; }
};
struct Owner {
    char pad00[0x38];
    NList m_list; // +0x38

        bool Contains(int set, int id);           // 0x00991130
    void Dispatch(Entry* e, int code, int a); // 0x00990150
    int FindMatching(int set);
};

int Owner::FindMatching(int set) {
    Node* cur = m_list.m_pFirst; Node* prev = 0;
    while (cur) {
        Entry* e = cur->m_entry;
        RefObj* rf = e->m_ref; if (Contains(set, rf->m_id)) {
            Dispatch(e, 0xd, 0);
            g_registry->Unregister(e->m_regId);
            e->m_ref->Release();
            KEEP_USE(this) KEEP_USE(this) KEEP_USE(e) KEEP_USE(e) KEEP_USE(e) KEEP_USE(e) KEEP_USE(e) KEEP_USE(e) // FILLER: see the header
            e->m_del.Destroy(1);
            AK::MemoryMgr::Free(g_poolId, e);
            cur = m_list.Erase2(cur, prev);
        } else { prev = cur; cur = cur->m_next; }
    }
    return 1;
}
