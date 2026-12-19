// STATUS: PARTIAL 47.5%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009921e0
// NAME: Wwise::Audio_FindMatchingEntries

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
    DelObj* m_del;  // +0x04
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

struct Owner {
    char pad00[0x38];
    Node* m_pFirst; // +0x38
    Node* m_pLast;  // +0x3c
    Node* m_pFree;  // +0x40
    int m_numItems; // +0x44

    bool Contains(int set, int id);           // 0x00991130
    void Dispatch(Entry* e, int code, int a); // 0x00990150
    int FindMatching(int set);
};

int Owner::FindMatching(int set) {
    Node* pCurr = m_pFirst;
    Node* pPrev = 0;
    while (pCurr != 0) {
        Entry* e = pCurr->m_entry;
        if (Contains(set, e->m_ref->m_id)) {
            Dispatch(e, 0xd, 0);
            g_registry->Unregister(e->m_regId);
            e->m_ref->Release();
            e->m_del->Destroy(1);
            AK::MemoryMgr::Free(g_poolId, e);
            Node* pNext = pCurr->m_next;
            if (pCurr == m_pFirst) {
                m_pFirst = pNext;
            } else {
                pPrev->m_next = pCurr->m_next;
            }
            if (pCurr == m_pLast) {
                m_pLast = pPrev;
            }
            pCurr->m_next = m_pFree;
            m_pFree = pCurr;
            m_numItems--;
            pCurr = pNext;
        } else {
            pPrev = pCurr;
            pCurr = pCurr->m_next;
        }
    }
    return 1;
}
