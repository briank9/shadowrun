// STATUS: MATCH
// FUNCTION: 0x009b2280
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds the value behind the argument to the end of an array of the sound engine (entries of 4 bytes), with more memory when it is full; returns the address of the entry, or zero when that fails; used by Wwise::LayerCntr_AddLayer.

struct AkArray {
    unsigned int m_ulReserved;
    int* m_pItems;
    int* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);
    int* AddLast() {
        unsigned int uLength = m_pEnd - m_pItems;
        bool bCanAdd = true;
        if (uLength >= m_ulReserved) {
            bCanAdd = GrowArray(8) && uLength < m_ulReserved;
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
