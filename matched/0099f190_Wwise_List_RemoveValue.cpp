// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099f190
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes a value from an array by putting the last entry in its place; returns 1, or 2 when it is missing.
// NAME: AkArray_RemoveSwap_0099f190

struct Iterator {
    int* pItem;
    Iterator& operator++() { ++pItem; return *this; }
    bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
};

struct AkArray {
    unsigned int m_uReserved;
    int* m_pItems;
    int* m_pEnd;

    Iterator Begin() { Iterator it; it.pItem = m_pItems; return it; }
    Iterator End() { Iterator it; it.pItem = m_pEnd; return it; }
    unsigned int Length() const { return (unsigned int)(m_pEnd - m_pItems); }

    Iterator FindEx(int in_val) {
        Iterator it = Begin();
        Iterator itEnd = End();
        while (it != itEnd) {
            if (*it.pItem == in_val)
                break;
            ++it;
        }
        return it;
    }

    void EraseSwap(Iterator& in_rIter) {
        if (Length() > 1)
            *in_rIter.pItem = *(m_pEnd - 1);
        --m_pEnd;
    }

    int RemoveSwap(int in_val);
};

int AkArray::RemoveSwap(int in_val) {
    Iterator it = FindEx(in_val);
    if (it != End()) {
        EraseSwap(it);
        return 1;
    }
    return 2;
}
