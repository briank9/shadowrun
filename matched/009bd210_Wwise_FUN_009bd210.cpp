// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes an array entry by putting the last one in its place.
// NAME: AkArray_EraseSwap_009bd210
struct Item12 {
    int a;
    int b;
    int c;
};

struct Iter {
    Item12* pItem;
};

struct AkArray {
    unsigned int m_ulReserved;
    Item12* m_pItems;
    Item12* m_pEnd;
    Iter EraseSwap(Iter& it);
};

// FUNCTION: 009bd210
Iter AkArray::EraseSwap(Iter& it) {
    if ((unsigned int)(m_pEnd - m_pItems) > 1) {
        *it.pItem = *(m_pEnd - 1);
    }
    --m_pEnd;
    return it;
}
