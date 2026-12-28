// STATUS: MATCH
// FUNCTION: 00990ec0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all waiting and paused actions with a given playing id and tells the monitor.
// NAME: Wwise::AudioMgr_RemoveActionsOfPlayingId

namespace AK {
namespace MemoryMgr {
    int Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_poolId;

struct CAkRegistry {
    void Unregister(unsigned long id);
};
extern CAkRegistry* g_pRegistry;

struct SubObj {
    virtual void V0(int flag);
};

struct TargetObj {
    virtual void V0();
    virtual void V4();
    virtual void V8();
};

struct EventEntry {
    unsigned long m_u0;
    SubObj m_sub;
    TargetObj* m_pTarget;
    unsigned char pad[0x1c];
    unsigned long m_uId; // +0x28
};

struct ListNode {
    ListNode* pNext;
    unsigned long pad;
    EventEntry* pEntry;
};

struct EventList {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned long m_ulNumItems;

    struct IteratorEx {
        ListNode* pItem;
        ListNode* pPrevItem;
    };

    void RemoveItem(ListNode* in_pItem, ListNode* in_pPrevItem) {
        if (in_pItem == m_pFirst) {
            m_pFirst = in_pItem->pNext;
        } else {
            in_pPrevItem->pNext = in_pItem->pNext;
        }
        if (in_pItem == m_pLast) {
            m_pLast = in_pPrevItem;
        }
        in_pItem->pNext = m_pFree;
        m_pFree = in_pItem;
        m_ulNumItems--;
    }

    void Erase(IteratorEx& io_rIter) {
        ListNode* pNext = io_rIter.pItem->pNext;
        RemoveItem(io_rIter.pItem, io_rIter.pPrevItem);
        io_rIter.pItem = pNext;
    }
};

struct CAkMgr {
    unsigned char pad0[0x38];
    EventList m_list1; // +0x38
    unsigned char pad1[0x10];
    EventList m_list2; // +0x58

    void DispatchEvent(EventEntry* pEntry, int code, int flag);
    void RemoveEntriesForId(unsigned long in_id);
};

void CAkMgr::RemoveEntriesForId(unsigned long in_id) {
    bool bFirst = true;

    EventList::IteratorEx it;
    it.pItem = m_list1.m_pFirst;
    it.pPrevItem = 0;
    while (it.pItem != 0) {
        EventEntry* pEntry = it.pItem->pEntry;
        if (pEntry->m_uId == in_id) {
            if (bFirst) {
                DispatchEvent(pEntry, 0xc, 0);
                g_pRegistry->Unregister(pEntry->m_uId);
                bFirst = false;
            } else {
                DispatchEvent(pEntry, 0xd, 0);
                g_pRegistry->Unregister(pEntry->m_uId);
            }
            pEntry->m_pTarget->V8();
            pEntry->m_sub.V0(1);
            AK::MemoryMgr::Free(g_poolId, pEntry);
            m_list1.Erase(it);
        } else {
            it.pPrevItem = it.pItem;
            it.pItem = it.pItem->pNext;
        }
    }

    it.pItem = m_list2.m_pFirst;
    it.pPrevItem = 0;
    while (it.pItem != 0) {
        EventEntry* pEntry = it.pItem->pEntry;
        if (pEntry->m_uId == in_id) {
            if (bFirst) {
                DispatchEvent(pEntry, 0xc, 1);
                g_pRegistry->Unregister(pEntry->m_uId);
                bFirst = false;
            } else {
                DispatchEvent(pEntry, 0xd, 1);
                g_pRegistry->Unregister(pEntry->m_uId);
            }
            pEntry->m_pTarget->V8();
            pEntry->m_sub.V0(1);
            AK::MemoryMgr::Free(g_poolId, pEntry);
            m_list2.Erase(it);
        } else {
            it.pPrevItem = it.pItem;
            it.pItem = it.pItem->pNext;
        }
    }
}
