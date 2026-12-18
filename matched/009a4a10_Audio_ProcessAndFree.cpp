// FUNCTION: 009a4a10
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct CRITICAL_SECTION {
    unsigned char data[24];
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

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
    HashNode** m_pBuckets;
    unsigned long m_uBucket;
    HashNode* m_pCur;
    HashNode* m_pPrev;
};

struct HashTable {
    long m_poolId;
    HashNode* m_buckets[31];
    unsigned long m_uCount;

    void Sound_FreeHashBuckets();
    HashIter Bitmap_FindFirstSet();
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

void RtpcMgr::Audio_ProcessAndFree(void* pGameObj) {
    EnterCriticalSection(&m_cs);

    if (pGameObj == 0) {
        m_hash.Sound_FreeHashBuckets();
    } else {
        HashIter it = m_hash.Bitmap_FindFirstSet();
        while (it.m_pCur != 0) {
            if (it.m_pCur->m_pGameObj == pGameObj) {
                HashNode* pNext = it.m_pCur->m_pNext;
                if (it.m_pPrev) {
                    it.m_pPrev->m_pNext = pNext;
                } else {
                    m_hash.m_buckets[it.m_uBucket] = pNext;
                }
                AK::MemoryMgr::Free(m_hash.m_poolId, it.m_pCur);
                --m_hash.m_uCount;
                it.m_pCur = pNext;
            } else {
                it.m_pPrev = it.m_pCur;
                it.m_pCur = it.m_pCur->m_pNext;
                while (it.m_pCur == 0 && ++it.m_uBucket < 0x1f) {
                    it.m_pCur = it.m_pBuckets[it.m_uBucket];
                    it.m_pPrev = 0;
                }
            }
        }
    }

    for (SubNode* p = m_pSubHead; p != 0; p = p->m_pNext) {
        int eType = p->m_info.m_eType;
        if (eType == 2 || eType == 1) {
            p->m_info.m_pTarget->V40();
        } else if (eType == 0) {
            float fVal = Track_SumSegmentMetric(&p->m_info, p->m_info.m_uRtpcId, 0xffffffff);
            p->m_info.m_pTarget->SetParam(p->m_info.m_uParamId, &fVal, 4);
        } else {
            p->m_info.m_pTarget->Entries_ForEachVf40Active();
        }
    }

    for (GroupNode* p = m_pGroupHead; p != 0; p = p->m_pNext) {
        for (ListenerNode* q = p->m_pHead; q != 0; q = q->m_pNext) {
            q->m_pObj->Notify(0, pGameObj);
        }
    }

    LeaveCriticalSection(&m_cs);
}
