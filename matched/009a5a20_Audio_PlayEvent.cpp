// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Connects a property of a sound object with a game value through a curve: replaces an older curve with the same number and applies the present value at once.
// NAME: Wwise::RTPCMgr_SubscribeRTPC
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

extern long g_poolDD8; // 0x1106dd8

struct CurveData {
    void* m_pData;
    unsigned long m_uLen;
    unsigned long m_uCap;

    __forceinline void Unset() {
        if (m_pData) {
            AK::MemoryMgr::Free(g_poolDD8, m_pData);
            m_pData = 0;
        }
        m_uLen = 0;
        m_uCap = 0;
    }
    int AkArray_AssignCopy(void* pSrc, unsigned long uCount, unsigned long uScaling);
};

struct CurveItem {
    unsigned long m_uKey;
    unsigned long m_uRtpcId;
    CurveData m_curve;
};

struct CurveArray {
    unsigned long m_uCap;
    CurveItem* m_pBegin;
    CurveItem* m_pEnd;

    CurveItem* Pool_AllocRecord0x14();
    __forceinline void RemoveLast() { --m_pEnd; }
    __forceinline CurveItem* FindEx(unsigned long uKey) {
        CurveItem* pIt = m_pBegin;
        CurveItem* pEnd = m_pEnd;
        for (; pIt != pEnd; ++pIt)
            if (pIt->m_uKey == uKey) break;
        return pIt;
    }
    __forceinline void Erase(CurveItem* pIt) {
        CurveItem* pLast = m_pEnd - 1;
        while (pIt < pLast) {
            pIt[0] = pIt[1];
            ++pIt;
        }
        --m_pEnd;
    }
};

struct SubEntry {
    void* m_pTarget;
    unsigned long m_uParamId;
    unsigned long m_u8;
    unsigned long m_uC;
    CurveArray m_arr;

    void Buffer_FreeArrayBlocks();
};

struct EntryList {
    unsigned char pad0[0x10];
    SubEntry* FreeList_AllocNode();
    void List_RemoveMatchingToFree(SubEntry* pEntry);
};

struct RtpcMgr {
    unsigned char pad0[0x10c];
    EntryList m_list10c;
    unsigned char pad11c[0x70];
    CRITICAL_SECTION m_cs;

    SubEntry* List_FindPairKey(void* pTarget, unsigned long uParamId);
    int Audio_ApplyParamToListeners(void* pTarget);
    int Audio_PlayEvent(void* p1, unsigned long p2, unsigned long p3, unsigned long p4,
                        unsigned long p5, void* p6, unsigned long p7, unsigned long p8, unsigned long p9);
};

// FUNCTION: 009a5a20
int RtpcMgr::Audio_PlayEvent(void* p1, unsigned long p2, unsigned long p3, unsigned long p4,
                             unsigned long p5, void* p6, unsigned long p7, unsigned long p8, unsigned long p9) {
    CAkAutoLock lock(m_cs);
    int eRes = 0x1f;

    if (p1 != 0) {
        SubEntry* pEntry = List_FindPairKey(p1, p3);
        if (pEntry) {
            CurveItem* pIt = pEntry->m_arr.m_pBegin;
            CurveItem* pEnd = pEntry->m_arr.m_pEnd;
            for (; pIt != pEnd; ++pIt) {
                if (pIt->m_uKey == p4) {
                    pIt->m_curve.Unset();
                    pEntry->m_arr.Erase(pIt);
                    break;
                }
            }
        } else {
            pEntry = m_list10c.FreeList_AllocNode();
            if (!pEntry)
                { eRes = 0x34; goto done; }
            pEntry->m_pTarget = p1;
            pEntry->m_uParamId = p3;
            pEntry->m_uC = p9;
            pEntry->m_u8 = p8;
        }

        if (p6 && p7) {
            CurveItem* pItem = pEntry->m_arr.Pool_AllocRecord0x14();
            if (!pItem) {
                eRes = 0x34;
            } else {
                pItem->m_uRtpcId = p2;
                pItem->m_uKey = p4;
                eRes = pItem->m_curve.AkArray_AssignCopy(p6, p7, p5);
                if (eRes != 1) {
                    pEntry->m_arr.RemoveLast();
                } else {
                    eRes = Audio_ApplyParamToListeners(p1);
                    goto done;
                }
            }
        }

        if (pEntry->m_arr.m_pEnd == pEntry->m_arr.m_pBegin) {
            pEntry->Buffer_FreeArrayBlocks();
            m_list10c.List_RemoveMatchingToFree(pEntry);
        }
    }
done:
    return eRes;
}
