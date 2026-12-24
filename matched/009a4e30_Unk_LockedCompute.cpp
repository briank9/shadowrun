// STATUS: 99.1% only the order of the two reloads of this and pfVal after the loops differs (two pairs)
// DOES: [Audio] Sets a game parameter (RTPC) to a new value for one game object or for all, and passes it on to every sound property, switch group and layer that depends on it.
// NOTE: Tn(pBegin) (returns its argument) is a no-code knob that keeps the copy of pBegin before the first compare; not from the original.
// FUNCTION: 009a4e30
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

namespace AK {
    namespace MemoryMgr {
        long __cdecl Free(long in_poolId, void* in_pMemAddress);
    }
}

extern long g_poolId; // 0x1106dd8

struct GameObjArray {
    unsigned long m_uCount;   // +0x00
    void* m_pItems;           // +0x04
    void* m_pEnd;             // +0x08

    GameObjArray() : m_uCount(0), m_pItems(0), m_pEnd(0) {}
    void Term() {
        if (m_pItems != 0) {
            m_pEnd = m_pItems;
            AK::MemoryMgr::Free(g_poolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uCount = 0;
        }
    }
};

struct ConversionTable {
    float Convert(float in_fVal);
    unsigned long ConvertSwitch(float in_fVal);
};

struct CurveItem20 {
    unsigned long uCurveId;   // +0x00
    unsigned long uRTPCId;    // +0x04
    ConversionTable curve;    // +0x08
    unsigned char pad[11];    // total 0x14
};

struct ITarget {
    virtual void SetParam(unsigned short in_uParamId, void* in_pData, unsigned long in_uSize);
};

struct NodeTarget {
    unsigned char pad[0x18];
    unsigned short m_uActiveCount; // +0x18

    void ApplyTypedUpdate(void* pEntry, unsigned long uParamId, unsigned long uRTPCId, float fVal, void* pGameObj, GameObjArray* pExcept);
    bool IsActive();
    void ApplyCurveModeSwitch(void* pEntry, unsigned long uParamId, unsigned long uRTPCId, float fVal, void* pGameObj, GameObjArray* pExcept);
};

struct CIt { CurveItem20* p; bool operator!=(const CIt& o) const { return p != o.p; } CIt& operator++() { ++p; return *this; } CurveItem20* operator->() const { return p; } };
__forceinline CIt MkIt(CurveItem20* q) { CIt i; i.p = q; return i; }
template<class T> inline T Tn(T x) { return x ? x : x; }
struct RTPCEntry {
    void* pTarget;            // +0x00
    unsigned long uParamId;   // +0x04
    void* pGameObj;           // +0x08
    unsigned long eType;      // +0x0c
    unsigned long pad10;      // +0x10
    CurveItem20* pBegin;      // +0x14
    CurveItem20* pEnd;        // +0x18
};

struct RTPCEntryNode {
    RTPCEntryNode* pNext;     // +0x00
    RTPCEntry entry;          // +0x04
};

struct ISwitchReceiver {
    virtual void v0();
    virtual void SetSwitch(unsigned long uSwitch, void* pGameObj); // +0x04
};

struct SwitchSubNode {
    SwitchSubNode* pNext;
    ISwitchReceiver* pReceiver;
};

struct SwitchEntryNode {
    SwitchEntryNode* pNext;   // +0x00
    unsigned long pad04;      // +0x04
    unsigned long uRTPCId;    // +0x08
    ConversionTable curve;    // +0x0c
    unsigned char pad0[0x0b]; // +0x0d..+0x17
    SwitchSubNode* pSubs;     // +0x18
};

struct LayerTarget {
    void OnRTPCChanged(void* pGameObj, float fVal);
};

struct LayerSubNode {
    LayerSubNode* pNext;      // +0x00
    unsigned long uRTPCId;    // +0x04
    LayerTarget* pLayer;      // +0x08
};

struct RTPCValueTable {
    float* Find(unsigned long uRTPCId, void* pGameObj);
    float* Set(unsigned long uRTPCId, void* pGameObj);
};

struct CAkRTPCMgr {
    unsigned long pad0;               // +0x00
    RTPCValueTable m_RTPCValues;      // +0x04
    unsigned char pad1[0x107];        // +0x05..+0x10b
    RTPCEntryNode* m_listEntries;     // +0x10c
    unsigned char pad2[0x3c];         // +0x110..+0x14b
    SwitchEntryNode* m_listSwitches;  // +0x14c
    unsigned char pad3[0x1c];         // +0x150..+0x16b
    LayerSubNode* m_listLayers;       // +0x16c
    unsigned char pad4[0x1c];         // +0x170..+0x18b
    unsigned char m_csLock[24];       // +0x18c

    void CollectMatchingIds(unsigned long uRTPCId, GameObjArray* pOut);
    long SetRTPCInternal(unsigned long in_RTPCid, float in_Value, void* in_GameObj);
};

long CAkRTPCMgr::SetRTPCInternal(unsigned long in_RTPCid, float in_Value, void* in_GameObj) {
    EnterCriticalSection(m_csLock);

    float* pfVal = m_RTPCValues.Find(in_RTPCid, in_GameObj);
    if (pfVal == 0 || *pfVal != in_Value) {
        GameObjArray exceptArray;
        bool bExceptCollected = false;

        RTPCEntryNode* pNode; for (pNode = m_listEntries; pNode != 0; pNode = pNode->pNext) {
            RTPCEntry* pEntry = &pNode->entry;
            CurveItem20* pBegin = pEntry->pBegin;
            CurveItem20* pEnd = pEntry->pEnd;
            for (CurveItem20* pCur = Tn(pBegin); pCur != pEnd; ++pCur) {
                if (pCur->uRTPCId == in_RTPCid) {
                    void* pEntryObj = pEntry->pGameObj;
                    if (in_GameObj == pEntryObj || in_GameObj == 0 || pEntryObj == 0) {
                        unsigned long eType = pEntry->eType;
                        float fAcc = 0.0f;
                        if (eType == 2 || eType == 1) {
                            if (in_GameObj == 0 || eType != 1) {
                                NodeTarget* pTarget = (NodeTarget*)pEntry->pTarget;
                                if (pTarget->m_uActiveCount != 0) {
                                    for (CurveItem20* pIt = pEntry->pBegin; pIt != pEntry->pEnd; ++pIt) {
                                        if (pIt->uRTPCId == in_RTPCid) {
                                            fAcc += pIt->curve.Convert(in_Value);
                                        }
                                    }
                                    GameObjArray* pExcept = 0;
                                    if (in_GameObj == 0 && pEntry->eType != 1) {
                                        if (!bExceptCollected) {
                                            CollectMatchingIds(in_RTPCid, &exceptArray);
                                            bExceptCollected = true;
                                        }
                                        pExcept = &exceptArray;
                                    }
                                    pTarget->ApplyTypedUpdate(pEntry, pEntry->uParamId, in_RTPCid, fAcc, in_GameObj, pExcept);
                                }
                            }
                        } else if (eType == 0) {
                            if (in_GameObj == pEntryObj || (in_GameObj == 0 && m_RTPCValues.Find(in_RTPCid, pEntryObj) == 0)) {
                                fAcc = pBegin->curve.Convert(in_Value);
                                ((ITarget*)pEntry->pTarget)->SetParam((unsigned short)pEntry->uParamId, &fAcc, 4);
                            }
                        } else {
                            NodeTarget* pTarget = (NodeTarget*)pEntry->pTarget;
                            if (pTarget->IsActive()) {
                                for (CurveItem20* pIt = pEntry->pBegin; pIt != pEntry->pEnd; ++pIt) {
                                    if (pIt->uRTPCId == in_RTPCid) {
                                        fAcc += pIt->curve.Convert(in_Value);
                                    }
                                }
                                if (in_GameObj == 0 && !bExceptCollected) {
                                    CollectMatchingIds(in_RTPCid, &exceptArray);
                                    bExceptCollected = true;
                                }
                                pTarget->ApplyCurveModeSwitch(pEntry, pEntry->uParamId, in_RTPCid, fAcc, in_GameObj, &exceptArray);
                            }
                        }
                    }
                    break;
                }
            }
        }

        if (in_GameObj != 0) {
            for (SwitchEntryNode* pSw = m_listSwitches; pSw != 0; pSw = pSw->pNext) {
                if (pSw->uRTPCId == in_RTPCid) {
                    unsigned long uNewSwitch = pSw->curve.ConvertSwitch(in_Value);
                    if (pfVal == 0 || pSw->curve.ConvertSwitch(*pfVal) != uNewSwitch) {
                        for (SwitchSubNode* pSub = pSw->pSubs; pSub != 0; pSub = pSub->pNext) {
                            pSub->pReceiver->SetSwitch(uNewSwitch, in_GameObj);
                        }
                    }
                }
            }
        }

        for (LayerSubNode* pLayer = m_listLayers; pLayer != 0 && pLayer->uRTPCId <= in_RTPCid; pLayer = pLayer->pNext) {
            if (pLayer->uRTPCId == in_RTPCid) {
                pLayer->pLayer->OnRTPCChanged(in_GameObj, in_Value);
            }
        }

        exceptArray.Term();

        if (pfVal != 0) {
            *pfVal = in_Value;
        } else {
            float* pNew = m_RTPCValues.Set(in_RTPCid, in_GameObj);
            if (pNew != 0) {
                *pNew = in_Value;
                LeaveCriticalSection(m_csLock);
                return 1;
            }
            LeaveCriticalSection(m_csLock);
            return 2;
        }
    }

    LeaveCriticalSection(m_csLock);
    return 1;
}
