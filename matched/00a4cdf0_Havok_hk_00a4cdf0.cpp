// FUNCTION: 0x00a4cdf0 ?removeAt@hkPointerMap@@QAEXI@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned int uint;

struct hkPointerMap {
    uint* m_elem;
    int m_numElems;
    uint m_hashMod;
    void removeAt(uint index);
};

void hkPointerMap::removeAt(uint index) {
    m_numElems -= 1;
    m_elem[index] = 0;
    uint mask = m_hashMod;
    uint* elem = m_elem;
    uint emptyStart = (index + mask) & mask;
    while (elem[emptyStart] != 0) {
        emptyStart = (emptyStart + mask) & mask;
    }
    uint stop = (emptyStart + 1) & mask;
    uint i = (index + 1) & mask;
    while (elem[i] != 0) {
        uint key = m_elem[i];
        uint hash = ((key >> 4) * 0x9e3779b1u) & mask;
        if (((i < stop) || (hash <= index)) &&
            ((index <= i) || ((hash <= index) && (i < hash))) &&
            ((hash <= index) || (stop <= hash))) {
            m_elem[index] = key;
            m_elem[m_hashMod + index + 1] = m_elem[m_hashMod + i + 1];
            m_elem[i] = 0;
            index = i;
        }
        mask = m_hashMod;
        i = (i + 1) & mask;
        elem = m_elem;
    }
}
