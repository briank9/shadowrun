// STATUS: 35.6% (from twin 009de5d0)
// FUNCTION: 009929c0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct AkArray {
    unsigned int m_uReserved;
    void** m_pItems;
    void** m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);

    void** AddLast() {
        unsigned int cElements = (unsigned int)(m_pEnd - m_pItems);
        if (cElements >= m_uReserved) {
            if (!GrowArray(8))
                return 0;
        }
        if (cElements < m_uReserved)
            return m_pEnd++;
        return 0;
    }

    void** AddLast(void* in_rItem);
};

void** AkArray::AddLast(void* in_rItem) {
    void** pItem = AddLast();
    if (pItem)
        *pItem = in_rItem;
    return pItem;
}
