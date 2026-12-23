// STATUS: MATCH
// DOES: [Data] Sound engine: removes all hash-table entries of one game object (or every entry) and tells the listeners.
// NOTE: BeginEx (009a24f0) is defined noinline in this file, so the compiler knows the iterator does not escape.
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct CRITICAL_SECTION {
    unsigned char data[24];
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

struct CAkAutoLock {
    CRITICAL_SECTION& m_cs;
    __forceinline CAkAutoLock(CRITICAL_SECTION& cs) : m_cs(cs) { EnterCriticalSection(&m_cs); }
    __forceinline ~CAkAutoLock() { LeaveCriticalSection(&m_cs); }
};

namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

struct HashNode {
    HashNode* m_pNext;
    unsigned long m_uKey;
    void* m_pGameObj;
};

struct HashIter {
    HashNode** pTable;
    unsigned int uiTable;
    HashNode* pItem;
    __forceinline bool operator!=(const HashIter& op) const { return pItem != op.pItem; }
};

struct HashIterEx : public HashIter {
    HashNode* pPrevItem;
    __forceinline HashIterEx& operator++() {
        pPrevItem = pItem;
        pItem = pItem->m_pNext;
        while (pItem == 0 && ++uiTable < 31) {
            pItem = pTable[uiTable];
            pPrevItem = 0;
        }
        return *this;
    }
};

struct HashTable {
    long m_poolId;
    HashNode* m_buckets[31];
    unsigned long m_uCount;

    void RemoveAll();
    __declspec(noinline) HashIterEx BeginEx() {
        HashIterEx it;
        it.pTable = m_buckets;
        it.uiTable = 0;
        it.pItem = m_buckets[0];
        it.pPrevItem = 0;
        while (it.pItem == 0 && ++it.uiTable < 31) {
            it.pItem = m_buckets[it.uiTable];
        }
        return it;
    }
    __forceinline HashIter End() { HashIter it; it.pItem = 0; return it; }
    __forceinline void RemoveItem(unsigned int uiTable, HashNode* pItem, HashNode* pPrev) {
        HashNode* n = pItem->m_pNext;
        if (pPrev) pPrev->m_pNext = n;
        else m_buckets[uiTable] = n;
        AK::MemoryMgr::Free(m_poolId, pItem);
        --m_uCount;
    }
    __forceinline HashIterEx Erase(const HashIterEx& in) {
        HashIterEx r;
        r.pTable = in.pTable;
        r.uiTable = in.uiTable;
        r.pItem = in.pItem->m_pNext;
        r.pPrevItem = in.pPrevItem;
        RemoveItem(in.uiTable, in.pItem, in.pPrevItem);
        return r;
    }
};

struct IListener {
    virtual void V0();
    virtual void Notify(unsigned long uZero, void* pGameObj);
};

struct ListenerNode {
    ListenerNode* m_pNext;
    IListener* m_pObj;
};

struct StateMgr {
    unsigned char pad0[0x88];
    HashTable m_hash;                  // +0x88
    unsigned char pad10c[0x20];
    ListenerNode* m_pListeners;        // +0x12c
    unsigned char pad130[0x5c];
    CRITICAL_SECTION m_cs;             // +0x18c

    void RemoveHashEntries(void* pGameObj);
};

// FUNCTION: 009a3be0
void StateMgr::RemoveHashEntries(void* pGameObj) {
    CAkAutoLock lock(m_cs);

    if (pGameObj == 0) {
        m_hash.RemoveAll();
    } else {
        HashIterEx it = m_hash.BeginEx();
        while (it != m_hash.End()) {
            if (it.pItem->m_pGameObj == pGameObj) {
                it = m_hash.Erase(it);
            } else {
                ++it;
            }
        }
    }

    for (ListenerNode* q = m_pListeners; q != 0; q = q->m_pNext) {
        q->m_pObj->Notify(0, pGameObj);
    }
}
