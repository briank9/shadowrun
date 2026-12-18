// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009afbd0

struct HashMgr {
    void RemoveFromHashList(unsigned long id, unsigned long key);
};

extern HashMgr* g_pHashMgr;

struct Item {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
};

struct ListItem {
    ListItem* pNext;
    unsigned long pad;
    Item item;
};

struct AkList {
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned long m_ulNumListItems;

    struct Iterator {
        ListItem* pItem;
        Item& operator*() { return pItem->item; }
        bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
    };

    struct IteratorEx : public Iterator {
        ListItem* pPrevItem;
        IteratorEx& operator++() {
            pPrevItem = pItem;
            pItem = pItem->pNext;
            return *this;
        }
    };

    IteratorEx BeginEx() {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrevItem = 0;
        return it;
    }

    Iterator End() {
        Iterator it;
        it.pItem = 0;
        return it;
    }

    IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pPrevItem = in_rIter.pPrevItem;
        ret.pItem = in_rIter.pItem->pNext;

        if (in_rIter.pItem == m_pFirst) {
            m_pFirst = ret.pItem;
        } else {
            in_rIter.pPrevItem->pNext = ret.pItem;
        }
        if (in_rIter.pItem == m_pLast) {
            m_pLast = in_rIter.pPrevItem;
        }
        in_rIter.pItem->pNext = m_pFree;
        m_pFree = in_rIter.pItem;
        --m_ulNumListItems;
        return ret;
    }
};

struct Owner {
    unsigned long pad0[3];
    unsigned long m_c;
    unsigned char pad10[0xf0];
    AkList m_list;

    void DispatchCopy(Item* pItem);
    void List_RemoveMatchingNodes(unsigned long key);
};

void Owner::List_RemoveMatchingNodes(unsigned long key) {
    bool bFound = false;
    AkList::IteratorEx it = m_list.BeginEx();
    while (it != m_list.End()) {
        Item& rItem = *it;
        if (key == 0 || key == rItem.m_18) {
            it = m_list.Erase(it);
            DispatchCopy(&rItem);
            bFound = true;
        } else {
            ++it;
        }
    }
    if (bFound) {
        g_pHashMgr->RemoveFromHashList(m_c, key);
    }
}
