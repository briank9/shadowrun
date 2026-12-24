// STATUS: MATCH
// NAME: Wwise::Pool_RemoveNodesByValue
// COMPILER: 1310
// DOES: [Audio] Removes every list node with the given value and returns the nodes to the pool.
// FLAGS: /O2 /Gy
// FUNCTION: 0099e4c0

namespace AK {
    namespace MemoryMgr {
        extern "C" int __cdecl Free(long in_PoolId, void* in_pvMemAddress);
    }
}

struct Node {
    Node* m_next; // +0x00
    int m_val;    // +0x04
    int m_pad08;  // +0x08
};

struct PoolList {
    char m_pad00[0x10];
    Node* m_pFirst;    // +0x10
    Node* m_pLast;     // +0x14
    Node* m_pFree;     // +0x18
    int m_ulNumListItems; // +0x1c
    int m_pad20;       // +0x20
    int m_ulNumPools;  // +0x24
    Node* m_pStart;    // +0x28
    long m_PoolId;     // +0x2c

    struct It { Node* p; Node* q; };
    It Begin() { It i; i.p = m_pFirst; i.q = 0; return i; }
    bool In(Node* a) const { return a >= m_pStart && a < m_pStart + m_ulNumPools; }
    void Rem(Node* a, Node* b) { if (a == m_pFirst) { m_pFirst = a->m_next; } else { b->m_next = a->m_next; } if (a == m_pLast) m_pLast = b; if (!In(a)) { AK::MemoryMgr::Free(m_PoolId, a); --m_ulNumListItems; } else { a->m_next = m_pFree; m_pFree = a; --m_ulNumListItems; } }
    int Pool_RemoveNodesByValue(int val);
};

int PoolList::Pool_RemoveNodesByValue(int val) {
    It it = Begin(); Node*& p = it.p; Node*& q = it.q;
    while (p != 0) {
        if (p->m_val == val) {
            Node* n = p->m_next; Rem(p, q); p = n;
        } else { q = p; p = p->m_next; }
    }
    return 1;
}
