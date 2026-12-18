// FUNCTION: 0x009c5d50
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct AkArray {
    unsigned int m_ulReserved;
    int* m_pItems;
    int* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);
    int* AddLast() {
        unsigned int uLength = m_pEnd - m_pItems;
        bool bCanAdd = true;
        if (uLength >= m_ulReserved) {
            bCanAdd = GrowArray(0x10) && uLength < m_ulReserved;
        }
        if (bCanAdd) {
            return m_pEnd++;
        }
        return 0;
    }
    int* AddLast(int in_rItem);
};

int* AkArray::AddLast(int in_rItem) {
    int* pLast = AddLast();
    if (pLast) {
        *pLast = in_rItem;
    }
    return pLast;
}
