// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099d380
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an empty entry to the end of an array, with more memory when it is full, and returns its place, or zero when that fails.
// NAME: AkArray_AddLast_0099d380

struct Item12 {
    int a, b, c;
};

struct AkArray {
    unsigned int m_uReserved;
    Item12* m_pItems;
    Item12* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);
    Item12* AddLast();
};

Item12* AkArray::AddLast() {
    unsigned int cElements = (unsigned int)(m_pEnd - m_pItems);
    if (cElements >= m_uReserved) {
        if (!GrowArray(5))
            return 0;
    }
    if (cElements < m_uReserved)
        return m_pEnd++;
    return 0;
}
