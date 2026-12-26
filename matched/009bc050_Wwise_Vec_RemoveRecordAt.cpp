// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bc050
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry of an iterator from an array, moves the later ones down and returns the iterator.
// NAME: AkArray_Erase_009bc050

struct Item {
    int d[3];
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
