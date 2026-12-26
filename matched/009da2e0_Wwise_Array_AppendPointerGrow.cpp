// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009da2e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a pointer at the end of an array; returns the new entry, or zero when there is no memory.
// NAME: AkArray_AddLast_009da2e0

struct AkArray {
    unsigned int m_uReserved;
    void** m_pItems;
    void** m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);

    void** AddLast() {
        unsigned int cElements = (unsigned int)(m_pEnd - m_pItems);
        if (cElements >= m_uReserved) {
            if (!GrowArray(1))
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
