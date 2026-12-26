// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out every delayed sound order whose time has come and takes it out of the list.
// NAME: Wwise::AudioMgr_ProcessPendingList
// COMPILER: 1310
// FUNCTION: 00990710 ?Expire@Timer@@QAEXXZ

struct Node {
    Node* pNext;
    unsigned long time;
    void* ev;
};

struct List {
    Node* head; Node* tail; Node* freeList; unsigned long count;
    struct It { Node* pItem; Node* pPrev; It() {} It(Node* a, Node* b) : pItem(a), pPrev(b) {} };
    It BeginEx() { return It(head, 0); }
    void RemoveItem(Node* pItem, Node* pPrev) {
        if (pItem == head) head = pItem->pNext; else pPrev->pNext = pItem->pNext;
        if (pItem == tail) tail = pPrev;
        pItem->pNext = freeList; freeList = pItem; --count;
    }
};
struct Timer {
    unsigned char pad00[0x38];
    List l;
    unsigned char pad48[0x78 - 0x48];
    unsigned long m_now;

    void Dispatch(void* ev, long code, long zero);
    void Destroy(void* ev);
    void Expire();
};

void Timer::Expire() {
    List::It it = l.BeginEx();
    while (it.pItem) {
        if (it.pItem->time > m_now) break;
        void* ev = it.pItem->ev;
        l.RemoveItem(it.pItem, it.pPrev);
        Dispatch(ev, 0xc, 0);
        Destroy(ev);
        it = l.BeginEx();
    }
}
