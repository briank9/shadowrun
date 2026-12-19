// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 00990710 ?Expire@Timer@@QAEXXZ
extern "C" void __cdecl Event_Dispatch(void* ev, long code, long zero);
extern "C" void __cdecl AudioEvent_Destroy(void* ev);

struct Node {
    Node* pNext;
    unsigned long time;
    void* ev;
};

struct Timer {
    unsigned char pad00[0x38];
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned long m_count;
    unsigned char pad48[0x78 - 0x48];
    unsigned long m_now;

    void Expire();
};

void Timer::Expire() {
    Node* pItem = m_pFirst;
    Node* pPrev = 0;
    while (pItem && pItem->time <= m_now) {
        void* ev = pItem->ev;
        if (pItem == m_pFirst)
            m_pFirst = pItem->pNext;
        else
            pPrev->pNext = pItem->pNext;
        if (pItem == m_pLast)
            m_pLast = pPrev;
        pItem->pNext = m_pFree;
        --m_count;
        m_pFree = pItem;
        Event_Dispatch(ev, 0xc, 0);
        AudioEvent_Destroy(ev);
        pItem = m_pFirst;
        pPrev = 0;
    }
}
