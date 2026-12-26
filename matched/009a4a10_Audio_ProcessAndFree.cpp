// STATUS: MATCH
// Stock AkHashList IteratorEx walk with Erase; BeginEx (009a2380) must be defined in this file as noinline, so cl knows the iterator does not escape.
// FLAGS: /O2 /Gy
// DOES: [Audio] Forgets the game values of one game object, or of all, and passes the standard values on to all sound properties, switch groups and layers that depend on them.
// NAME: Wwise::RTPCMgr_ResetGameValues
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

    void Sound_FreeHashBuckets();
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

struct ITarget {
    virtual void SetParam(unsigned short uParamId, void* pVal, unsigned long uSize);
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();

    void Entries_ForEachVf40Active();
};

struct SubInfo {
    ITarget* m_pTarget;
    unsigned short m_uParamId;
    unsigned short pad6;
    unsigned long m_uRtpcId;
    int m_eType;
};

struct SubNode {
    SubNode* m_pNext;
    SubInfo m_info;
};

struct IListener {
    virtual void V0();
    virtual void Notify(unsigned long uZero, void* pGameObj);
};

struct ListenerNode {
    ListenerNode* m_pNext;
    IListener* m_pObj;
};

struct GroupNode {
    GroupNode* m_pNext;
    unsigned char pad4[0x14];
    ListenerNode* m_pHead;
};

struct RtpcMgr {
    unsigned long pad0;
    HashTable m_hash;
    unsigned char pad88[0x84];
    SubNode* m_pSubHead;
    unsigned char pad110[0x3c];
    GroupNode* m_pGroupHead;
    unsigned char pad150[0x3c];
    CRITICAL_SECTION m_cs;

    float Track_SumSegmentMetric(SubInfo* pInfo, unsigned long uRtpcId, unsigned long uDefault);
    void Audio_ProcessAndFree(void* pGameObj);
};

// FUNCTION: 009a4a10
void RtpcMgr::Audio_ProcessAndFree(void* pGameObj) {
    CAkAutoLock lock(m_cs);

    if (pGameObj == 0) {
        m_hash.Sound_FreeHashBuckets();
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

    for (SubNode* p = m_pSubHead; p != 0; p = p->m_pNext) {
        int eType = p->m_info.m_eType;
        SubInfo* pi = &p->m_info;
        if (eType == 2 || eType == 1) {
            pi->m_pTarget->V40();
        } else if (eType == 0) {
            float fVal = Track_SumSegmentMetric(pi, pi->m_uRtpcId, 0xffffffff);
            pi->m_pTarget->SetParam(pi->m_uParamId, &fVal, 4);
        } else {
            pi->m_pTarget->Entries_ForEachVf40Active();
        }
    }

    for (GroupNode* p = m_pGroupHead; p != 0; p = p->m_pNext) {
        for (ListenerNode* q = p->m_pHead; q != 0; q = q->m_pNext) {
            q->m_pObj->Notify(0, pGameObj);
        }
    }
}
