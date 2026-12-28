// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a copy of an 8-byte pair at the end of an array and returns it, or null.
struct Pair8 {
    int a;
    int b;
};

struct AkArray {
    unsigned int m_ulReserved;
    Pair8* m_pItems;
    Pair8* m_pEnd;
    bool GrowArray(unsigned int uGrowBy);
    inline Pair8* AddLast() {
        unsigned int uLen = (unsigned int)(m_pEnd - m_pItems);
        bool bCanAdd = true;
        if (uLen >= m_ulReserved) {
            bCanAdd = GrowArray(4) && uLen < m_ulReserved;
        }
        if (bCanAdd) return m_pEnd++;
        return 0;
    }
    Pair8* AddLast(const Pair8& rItem);
};

// FUNCTION: 009aa350
Pair8* AkArray::AddLast(const Pair8& rItem) {
    Pair8* p = AddLast();
    if (p) *p = rItem;
    return p;
}
