// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a sound path out of the list, ends it and frees its memory; returns 0x24 when it is not in the list.
// NAME: Wwise::PathMgr_DestroyPath

int __cdecl AK_Free(long pool, void* p);

struct Item {
    virtual void V0(int flag);
    void Term();
};

struct ItemArray {
    Item** m_pItems;
    Item** m_pEnd;

    struct Iterator {
        Item** pItem;
        __forceinline Iterator& operator++() { ++pItem; return *this; }
        __forceinline Item*& operator*() { return *pItem; }
        __forceinline bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
        __forceinline bool operator==(const Iterator& r) const { return pItem == r.pItem; }
    };

    __forceinline Iterator Begin() { Iterator it; it.pItem = m_pItems; return it; }
    __forceinline Iterator End() { Iterator it; it.pItem = m_pEnd; return it; }

    __forceinline Iterator FindEx(Item* target) {
        Iterator it = Begin();
        Iterator end = End();
        for (; it != end; ++it) {
            if (*it == target) break;
        }
        return it;
    }

    __forceinline unsigned int Length() const {
        return (unsigned int)(m_pEnd - m_pItems);
    }

    __forceinline void EraseSwap(Iterator& it) {
        if (Length() > 1) {
            *it.pItem = *(m_pEnd - 1);
        }
        --m_pEnd;
    }
};

struct Owner {
    int pad00;
    int pad04;
    ItemArray m_arr;
    int pad10;
    long m_poolId;

    int RemoveValueAndFree(Item* target);
};

// FUNCTION: 0099f070
int Owner::RemoveValueAndFree(Item* target) {
    int res = 0x24;
    ItemArray::Iterator it = m_arr.FindEx(target);
    if (it != m_arr.End()) {
        Item* p = *it;
        m_arr.EraseSwap(it);
        p->Term();
        if (p) {
            p->V0(1);
        }
        AK_Free(m_poolId, p);
        res = 1;
    }
    return res;
}
