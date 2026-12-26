// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a42e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a 4-byte value to the end of an array and returns its place, or zero when there is no memory.
// NAME: AkArray_AddLastValue_009a42e0

struct AkArray {
    unsigned int m_uReserved;
    unsigned int* m_pItems;
    unsigned int* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);

    unsigned int* AddLast() {
        unsigned int cElements = (unsigned int)(m_pEnd - m_pItems);
        if (cElements >= m_uReserved) {
            if (!GrowArray(16))
                return 0;
        }
        if (cElements < m_uReserved)
            return m_pEnd++;
        return 0;
    }

    unsigned int* AddLast(unsigned int in_rItem);
};

unsigned int* AkArray::AddLast(unsigned int in_rItem) {
    unsigned int* pItem = AddLast();
    if (pItem)
        *pItem = in_rItem;
    return pItem;
}
