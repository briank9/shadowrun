// STATUS: MATCH
// FUNCTION: 009a5cd0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a switch group follow a game parameter: stores the parameter and the curve that gives the switch for each value.
// NAME: Wwise::RTPCMgr_AddSwitchCurve

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
    long Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_DefaultPoolId;
extern long g_Pool2;

struct CAkLock {
    unsigned long m_cs;
    __forceinline void Lock() { EnterCriticalSection(&m_cs); }
    __forceinline void Unlock() { LeaveCriticalSection(&m_cs); }
};

struct CAkAutoLock {
    CAkLock* m_pLock;
    __forceinline CAkAutoLock(CAkLock& rLock) : m_pLock(&rLock) {
        m_pLock->Lock();
    }
    __forceinline ~CAkAutoLock() {
        m_pLock->Unlock();
    }
};

struct AkCurve {
    void* m_pPoints;
    unsigned long m_uSize;
    unsigned long m_uPad;

    void Unset() {
        if (m_pPoints != 0) {
            AK::MemoryMgr::Free(g_DefaultPoolId, m_pPoints);
            m_pPoints = 0;
        }
        m_uSize = 0;
        m_uPad = 0;
    }

    long Set(void* pArray, unsigned long uSize, unsigned long uScale);
};

template <class T>
struct CAkList2 {
    struct ListItem {
        ListItem* pNextListItem;
        T Item;
    };

    struct IteratorEx {
        ListItem* pItem;
        ListItem* pPrevItem;
    };

    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_ulMinNumListItems;
    void* m_pvMemStart;
    long m_MemPoolId;

    __forceinline long Init(unsigned long in_ulMin, unsigned long in_ulMax, long in_PoolId) {
        m_MemPoolId = in_PoolId;
        m_ulNumListItems = 0;
        m_ulMinNumListItems = in_ulMin;
        m_ulMaxNumListItems = in_ulMax;
        m_pvMemStart = 0;
        m_pFree = 0;
        m_pFirst = 0;
        m_pLast = 0;
        return 1;
    }

    __forceinline IteratorEx BeginEx() {
        IteratorEx ret;
        ret.pItem = m_pFirst;
        ret.pPrevItem = 0;
        return ret;
    }

    __forceinline T* AddLast(const T& in_rItem) {
        if (m_pFree == 0) {
            if (m_ulNumListItems >= m_ulMaxNumListItems) {
                return 0;
            }
            ListItem* pNew = (ListItem*)AK::MemoryMgr::Malloc(m_MemPoolId, sizeof(ListItem));
            if (pNew == 0) {
                return 0;
            }
            pNew->pNextListItem = m_pFree;
            m_pFree = pNew;
        }
        if (m_pLast == 0) {
            m_pFirst = m_pFree;
        } else {
            m_pLast->pNextListItem = m_pFree;
        }
        m_pLast = m_pFree;
        m_pFree = m_pFree->pNextListItem;
        m_pLast->pNextListItem = 0;
        ++m_ulNumListItems;
        m_pLast->Item = in_rItem;
        return &m_pLast->Item;
    }

    __forceinline void RemoveItem(ListItem* in_pItem, ListItem* in_pPrevItem) {
        if (in_pItem == m_pFirst) {
            m_pFirst = in_pItem->pNextListItem;
        } else {
            in_pPrevItem->pNextListItem = in_pItem->pNextListItem;
        }
        if (in_pItem == m_pLast) {
            m_pLast = in_pPrevItem;
        }
        in_pItem->pNextListItem = m_pFree;
        m_pFree = in_pItem;
        --m_ulNumListItems;
    }

    __forceinline IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pItem = in_rIter.pItem->pNextListItem;
        ret.pPrevItem = in_rIter.pPrevItem;
        RemoveItem(in_rIter.pItem, in_rIter.pPrevItem);
        return ret;
    }
};

struct AkSwitchEntry {
    unsigned long ulID;            // +0x00 (node +0x04)
    unsigned long ulRTPCID;        // +0x04 (node +0x08)
    AkCurve curve;                 // +0x08 (node +0x0c, size 0x0c -> 0x14)
    CAkList2<void*> listSub;       // +0x14 (node +0x18, size 0x20 -> 0x34)
};

struct AkSwitchList {
    struct ListItem {
        ListItem* pNextListItem;
        AkSwitchEntry Item;
    };
    ListItem* m_pFirst;
    AkSwitchEntry* AddLast();
};

struct AkPendingSub {
    void* pSub;
    unsigned long ulID;
};

class CAkRTPCMgr {
public:
    unsigned char pad0[0x12c];
    CAkList2<AkPendingSub> m_listPending; // +0x12c (size 0x20 -> 0x14c)
    AkSwitchList m_listSwitch;            // +0x14c
    unsigned char pad1[0x3c];
    CAkLock m_cs;                         // +0x18c

    void RemoveSwitchRTPC(unsigned long ulID);
    void UnsubscribeSwitch(void* pSub);

    __forceinline void SubscribeSwitch(void* pSub, unsigned long ulID) {
        CAkAutoLock lock(m_cs);
        AkSwitchList::ListItem* pNode = m_listSwitch.m_pFirst;
        while (pNode != 0) {
            if (pNode->Item.ulID == ulID) {
                pNode->Item.listSub.AddLast(pSub);
                return;
            }
            pNode = pNode->pNextListItem;
        }
        if (pSub != 0) {
            UnsubscribeSwitch(pSub);
            AkPendingSub pend;
            pend.pSub = pSub;
            pend.ulID = ulID;
            m_listPending.AddLast(pend);
        }
    }

    long AddSwitchRTPC(unsigned long ulID, unsigned long ulRTPCID, void* pArray, unsigned long uSize);
};

long CAkRTPCMgr::AddSwitchRTPC(unsigned long ulID, unsigned long ulRTPCID, void* pArray, unsigned long uSize) {
    CAkAutoLock lock(m_cs);

    AkSwitchList::ListItem* pNode = m_listSwitch.m_pFirst;
    while (pNode != 0) {
        if (pNode->Item.ulID == ulID) {
            pNode->Item.ulRTPCID = ulRTPCID;
            pNode->Item.curve.Unset();
            return pNode->Item.curve.Set(pArray, uSize, 0);
        }
        pNode = pNode->pNextListItem;
    }

    long eResult;
    AkSwitchEntry* pEntry = m_listSwitch.AddLast();
    if (pEntry != 0) {
        pEntry->ulID = ulID;
        pEntry->ulRTPCID = ulRTPCID;
        eResult = pEntry->curve.Set(pArray, uSize, 0);
        if (eResult == 1) {
            eResult = pEntry->listSub.Init(0, 0xffffffff, g_Pool2);
        } else {
            RemoveSwitchRTPC(ulID);
        }
    } else {
        eResult = 2;
    }

    CAkList2<AkPendingSub>::IteratorEx it = m_listPending.BeginEx();
    while (it.pItem != 0) {
        if (it.pItem->Item.ulID == ulID) {
            void* pSub = it.pItem->Item.pSub;
            it = m_listPending.Erase(it);
            SubscribeSwitch(pSub, ulID);
        } else {
            it.pPrevItem = it.pItem;
            it.pItem = it.pItem->pNextListItem;
        }
    }

    return eResult;
}
