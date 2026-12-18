// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009929c0
struct Entry {
    unsigned long a;
    unsigned long b;
};

struct Deque {
    unsigned long m_uReserved; // +0x00
    Entry* m_pItems;           // +0x04
    Entry* m_pEnd;             // +0x08

    bool GrowArray(unsigned long uGrowBy);
    Entry* Deque_PushFront(unsigned long in_uIndex);
};

Entry* Deque::Deque_PushFront(unsigned long in_uIndex) {
    unsigned long uLength = (unsigned long)(m_pEnd - m_pItems);
    if (uLength >= m_uReserved) {
        if (!GrowArray(8) || uLength >= m_uReserved)
            return 0;
    }
    Entry* pCur = m_pEnd;
    m_pEnd = pCur + 1;
    while (pCur > &m_pItems[in_uIndex]) {
        *pCur = *(pCur - 1);
        --pCur;
    }
    return &m_pItems[in_uIndex];
}
