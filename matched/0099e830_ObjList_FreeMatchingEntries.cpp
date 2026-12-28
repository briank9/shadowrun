// STATUS: MATCH
// FUNCTION: 0099e830
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys all state groups, or only those that no sound uses, and frees their memory.
// NAME: Wwise::StateMgr_RemoveGroups
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_poolId;

struct SubArray {
    unsigned long m_ulReserved;
    void* m_pItems;
    void* m_pEnd;

    void Term() {
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK::MemoryMgr::Free(g_poolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_ulReserved = 0;
        }
    }
};

struct ChunkPool {
    unsigned char pad[0x20];
    void Pool_ClearChunks();
};

struct Item {
    virtual ~Item();
    void operator delete(void*) {}

    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    SubArray m_arr1;      // +0x10
    ChunkPool m_pool;     // +0x1c (+0x28 is inside here? Wait: +0x28 is m_28!)
    SubArray m_arr2;      // +0x3c

    void Term() {
        m_arr1.Term();
        m_arr2.Term();
        m_pool.Pool_ClearChunks();
    }
};

struct Entry8 {
    unsigned long key;
    Item* pItem;
};

struct ObjList {
    unsigned long m_0;
    unsigned long m_4;
    Entry8* m_pItems;
    Entry8* m_pEnd;

    int ObjList_FreeMatchingEntries(bool bFlag);
};

int ObjList::ObjList_FreeMatchingEntries(bool bFlag) {
    Entry8* it = m_pItems;
    while (it != m_pEnd) {
        Item* p = it->pItem;
        if (!bFlag || *(unsigned long*)((unsigned char*)p + 0x28) == 0) {
            p->Term();
            delete p;
            AK::MemoryMgr::Free(g_poolId, p);
            if ((unsigned long)(m_pEnd - m_pItems) > 1) {
                *it = *(m_pEnd - 1);
            }
            --m_pEnd;
        } else {
            ++it;
        }
    }
    return 1;
}
