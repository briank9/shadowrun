// STATUS: MATCH - wrong parameter count (ret N of the original), Insert(index) on 8-byte items, not AddLast()
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes room for a new 8-byte entry at the given place of an array and returns the place.
// NAME: AkArray_Insert_009929c0
struct AkPair99 { int a, b; };
struct AkPairArray99 {
    unsigned int m_uReserved;
    AkPair99* m_pItems;
    AkPair99* m_pEnd;
    bool GrowArray(unsigned int in_uGrowBy);                          // 0x9927c0
    AkPair99* Insert(unsigned int in_uIndex);
};
// FUNCTION: 009929c0
AkPair99* AkPairArray99::Insert(unsigned int in_uIndex) {
    unsigned int cElements = (unsigned int)(m_pEnd - m_pItems);
    if (cElements >= m_uReserved && !GrowArray(8))
        return 0;
    if (cElements < m_uReserved) {
        AkPair99* p = m_pEnd++;
        for (; p > m_pItems + in_uIndex; --p) {
            p->a = p[-1].a; p->b = p[-1].b;
        }
        return m_pItems + in_uIndex;
    }
    return 0;
}
