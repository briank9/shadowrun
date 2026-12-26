// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099d190
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry with the given key from an array, when there is one.
// NAME: AkArray_Remove_0099d190

struct Item {
    int key;
    int rest[1];
};

struct Iterator {
    Item* pItem;
    Iterator& operator++() { ++pItem; return *this; }
    bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
};

struct AkArray {
    unsigned int m_uReserved;
    Item* m_pItems;
    Item* m_pEnd;

    Iterator Begin() { Iterator it; it.pItem = m_pItems; return it; }
    Iterator End() { Iterator it; it.pItem = m_pEnd; return it; }

    Iterator FindEx(int in_key) {
        Iterator it = Begin();
        Iterator itEnd = End();
        while (it != itEnd) {
            if (it.pItem->key == in_key)
                break;
            ++it;
        }
        return it;
    }

    void Erase(Iterator& in_rIter) {
        Item* pItem = in_rIter.pItem;
        Item* pLast = m_pEnd - 1;
        while (pItem < pLast) {
            pItem[0] = pItem[1];
            ++pItem;
        }
        --m_pEnd;
    }

    void Remove(int in_key);
};

void AkArray::Remove(int in_key) {
    Iterator it = FindEx(in_key);
    if (it != End())
        Erase(it);
}
