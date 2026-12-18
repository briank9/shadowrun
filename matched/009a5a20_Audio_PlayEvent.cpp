// FUNCTION: 009a5a20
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

extern long g_poolDD8; // 0x1106dd8

struct CurveData {
    void* m_pData;
    unsigned long m_uLen;
    unsigned long m_uCap;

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
    SubEntry* FreeList_AllocNode();
    void List_RemoveMatchingToFree(SubEntry* pEntry);
};

struct RtpcMgr {
    unsigned char pad0[0x10c];
    EntryList m_list10c;
    unsigned char pad110[0x7c];
    CRITICAL_SECTION m_cs;

    SubEntry* List_FindPairKey(void* pTarget, unsigned long uParamId);
    int Audio_ApplyParamToListeners(void* pTarget);
    int Audio_PlayEvent(void* p1, unsigned long p2, unsigned long p3, unsigned long p4,
                        unsigned long p5, void* p6, unsigned long p7, unsigned long p8, unsigned long p9);
};

int RtpcMgr::Audio_PlayEvent(void* p1, unsigned long p2, unsigned long p3, unsigned long p4,
                             unsigned long p5, void* p6, unsigned long p7, unsigned long p8, unsigned long p9) {
    EnterCriticalSection(&m_cs);
    int eRes = 0x1f;

    if (p1 != 0) {
        SubEntry* pEntry = List_FindPairKey(p1, p3);
        if (pEntry == 0) {
            pEntry = m_list10c.FreeList_AllocNode();
            if (pEntry == 0) {
                eRes = 0x34;
                goto done;
            }
            pEntry->m_pTarget = p1;
            pEntry->m_uParamId = p3;
            pEntry->m_uC = p9;
            pEntry->m_u8 = p8;
        } else {
            for (CurveItem* pIt = pEntry->m_arr.m_pBegin; pIt != pEntry->m_arr.m_pEnd; ++pIt) {
                if (pIt->m_uKey == p4) {
                    if (pIt->m_curve.m_pData) {
                        AK::MemoryMgr::Free(g_poolDD8, pIt->m_curve.m_pData);
                        pIt->m_curve.m_pData = 0;
                    }
                    pIt->m_curve.m_uLen = 0;
                    pIt->m_curve.m_uCap = 0;
                    CurveItem* pLast = pEntry->m_arr.m_pEnd - 1;
                    while (pIt < pLast) {
                        pIt[0] = pIt[1];
                        ++pIt;
                    }
                    --pEntry->m_arr.m_pEnd;
                    break;
                }
            }
        }

        if (p6 != 0 && p7 != 0) {
            CurveItem* pItem = pEntry->m_arr.Pool_AllocRecord0x14();
            if (pItem == 0) {
                eRes = 0x34;
            } else {
                pItem->m_uRtpcId = p2;
                pItem->m_uKey = p4;
                eRes = pItem->m_curve.AkArray_AssignCopy(p6, p7, p5);
                if (eRes == 1) {
                    eRes = Audio_ApplyParamToListeners(p1);
                    goto done;
                }
                --pEntry->m_arr.m_pEnd;
            }
        }

        if (pEntry->m_arr.m_pEnd == pEntry->m_arr.m_pBegin) {
            pEntry->Buffer_FreeArrayBlocks();
            m_list10c.List_RemoveMatchingToFree(pEntry);
        }
    }

done:
    LeaveCriticalSection(&m_cs);
    return eRes;
}
