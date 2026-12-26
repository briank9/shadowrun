// STATUS: MATCH
// Stock AkHashList IteratorEx/Erase; BeginEx is defined in this file as noinline, so cl knows the iterator does not escape.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all game values and switch values that are stored for a game object.
// NAME: Wwise::RTPCMgr_UnregisterGameObj

typedef void* LPCRITICAL_SECTION;
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
}

namespace AK {
    namespace MemoryMgr {
        long __cdecl Free(long in_poolId, void* in_pMemAddress);
    }
}

struct CAkLock {
    unsigned char data[0x18];
    void Lock() { EnterCriticalSection(this); }
    void Unlock() { LeaveCriticalSection(this); }
};

struct CAkAutoLock {
    CAkLock* m_pLock;
    CAkAutoLock(CAkLock& in_rLock) : m_pLock(&in_rLock) { m_pLock->Lock(); }
    ~CAkAutoLock() { m_pLock->Unlock(); }
};

struct ListItemData {
    unsigned long u0;
    unsigned long u1;
    unsigned long uGameObjId; // +0x08 (+0x0c in node)
    void FreeArrayBlocks();
};

struct ListNode {
    ListNode* pNext;
    ListItemData data;
};

struct ListType {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned long m_ulNumItems;

    struct IteratorEx {
        ListNode* pItem;
        ListNode* pPrevItem;
        ListItemData& operator*() { return pItem->data; }
        IteratorEx& operator++() { pPrevItem = pItem; pItem = pItem->pNext; return *this; }
    };

    IteratorEx BeginEx() {
        IteratorEx ret;
        ret.pItem = m_pFirst;
        ret.pPrevItem = 0;
        return ret;
    }

    void RemoveItem(ListNode* pItem, ListNode* pPrev) {
        if (pItem == m_pFirst) {
            m_pFirst = pItem->pNext;
        } else {
            pPrev->pNext = pItem->pNext;
        }
        if (pItem == m_pLast) {
            m_pLast = pPrev;
        }
        pItem->pNext = m_pFree;
        m_pFree = pItem;
        --m_ulNumItems;
    }

    IteratorEx Erase(IteratorEx& io_rIter) {
        IteratorEx ret;
        ret.pItem = io_rIter.pItem->pNext;
        ret.pPrevItem = io_rIter.pPrevItem;
        RemoveItem(io_rIter.pItem, io_rIter.pPrevItem);
        return ret;
    }
};

template <int Tag>
struct AkHashList {
    struct Item {
        Item* pNextItem;
        unsigned long uKey;
        unsigned long uGameObjId; // +0x08
    };

    struct Iterator {
        Item** pTable;
        unsigned long uiTable;
        Item* pItem;

        bool operator!=(const Iterator& in_rOp) const {
            return pItem != in_rOp.pItem;
        }
    };

    struct IteratorEx : public Iterator {
        Item* pPrevItem;

        IteratorEx& operator++() {
            pPrevItem = pItem;
            pItem = pItem->pNextItem;
            while (!pItem && ++uiTable < 31) {
                pItem = pTable[uiTable];
                pPrevItem = 0;
            }
            return *this;
        }
    };

    long m_MemPoolId;            // +0x00
    Item* m_table[31];           // +0x04 .. +0x7c
    unsigned long m_uiSize;      // +0x80

    __declspec(noinline) IteratorEx BeginEx() {
        IteratorEx it;
        it.pTable = m_table;
        it.uiTable = 0;
        it.pItem = m_table[0];
        it.pPrevItem = 0;
        while (it.pItem == 0 && ++it.uiTable < 31) {
            it.pItem = m_table[it.uiTable];
        }
        return it;
    }

    Iterator End() {
        Iterator ret;
        ret.pItem = 0;
        return ret;
    }

    void RemoveItem(unsigned long uiTable, Item* pItem, Item* pPrevItem) {
        Item* n = pItem->pNextItem;
        if (pPrevItem)
            pPrevItem->pNextItem = n;
        else
            m_table[uiTable] = n;
        AK::MemoryMgr::Free(m_MemPoolId, pItem);
        --m_uiSize;
    }

    IteratorEx Erase(const IteratorEx& in) {
        IteratorEx r;
        r.pTable = in.pTable;
        r.uiTable = in.uiTable;
        r.pItem = in.pItem->pNextItem;
        r.pPrevItem = in.pPrevItem;
        RemoveItem(in.uiTable, in.pItem, in.pPrevItem);
        return r;
    }
};

struct SoundMgr {
    unsigned long pad0;          // +0x00
    AkHashList<2> m_hash2;       // +0x04 (size 0x84 -> +0x88)
    AkHashList<1> m_hash1;       // +0x88 (size 0x84 -> +0x10c)
    ListType m_list;             // +0x10c (size 0x10 -> +0x11c)
    unsigned char pad1[0x70];    // +0x11c..+0x18b
    CAkLock m_cs;                // +0x18c

    void RemoveEntriesByGameObject(unsigned long in_uGameObjId);
};

// FUNCTION: 009a5480
void SoundMgr::RemoveEntriesByGameObject(unsigned long in_uGameObjId) {
    CAkAutoLock lock(m_cs);
    if (in_uGameObjId == 0) {
        return;
    }

    for (ListType::IteratorEx it = m_list.BeginEx(); it.pItem != 0; ) {
        ListItemData& d = *it;
        if (d.uGameObjId == in_uGameObjId) {
            d.FreeArrayBlocks();
            it = m_list.Erase(it);
        } else {
            ++it;
        }
    }

    {
        AkHashList<1>::IteratorEx it = m_hash1.BeginEx();
        while (it != m_hash1.End()) {
            if (it.pItem->uGameObjId == in_uGameObjId) {
                it = m_hash1.Erase(it);
            } else {
                ++it;
            }
        }
    }

    {
        AkHashList<2>::IteratorEx it = m_hash2.BeginEx();
        while (it != m_hash2.End()) {
            if (it.pItem->uGameObjId == in_uGameObjId) {
                it = m_hash2.Erase(it);
            } else {
                ++it;
            }
        }
    }
}
