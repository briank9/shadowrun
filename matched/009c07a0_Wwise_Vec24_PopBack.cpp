// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c07a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Item {
    int d[6];
};

struct Iterator {
    Item* pItem;
    Iterator(Item* p) : pItem(p) {}
};

struct AkArray {
    unsigned int m_uReserved;
    Item* m_pItems;
    Item* m_pEnd;

    Iterator Erase(Iterator& in_rIter);
};

Iterator AkArray::Erase(Iterator& in_rIter) {
    Item* pItem = in_rIter.pItem;
    Item* pEnd = m_pEnd - 1;
    while (pItem < pEnd) {
        pItem[0] = pItem[1];
        ++pItem;
    }
    --m_pEnd;
    return in_rIter;
}
