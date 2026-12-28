// STATUS: MATCH
// FUNCTION: 009ad700
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Chooses the next sound of a random or sequence container that plays on by itself, keeps count of the repetitions and the record of what was played, for all objects together or for each one.
// NAME: Wwise::RanSeqCntr_GetNextToPlayContinuous_009ad700

struct CAkRegisteredObj;
struct CAkAudioNode;

extern long g_DefaultPoolId;
extern void* AkAlloc(unsigned long uSize, long lPoolId);
inline void* operator new(unsigned int, void* p) { return p; }

struct AkLoop {
    short lLoopCount;          // +0x00
    unsigned char bIsInfinite : 1;
    unsigned char bIsEnabled : 1;
};

struct CAkContainerBaseInfo {
    virtual void v0();
    virtual void Destroy();    // +0x04
};

struct CAkSequenceInfo : CAkContainerBaseInfo {
    unsigned char m_bIsForward; // +0x04
    unsigned char pad5;
    short m_i16LastPosition;    // +0x06
    CAkSequenceInfo();
};

struct CAkRandomInfo : CAkContainerBaseInfo {
    unsigned long m_ulTotalWeight;     // +0x04
    unsigned long m_ulRemainingWeight; // +0x08
    unsigned char pad[0x2c];           // total 0x38
    CAkRandomInfo(unsigned short uCount);
    long Init();
};

struct CAkPlayList {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual unsigned long Length();          // +0x0c
    virtual unsigned long ID(unsigned short); // +0x10
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual unsigned long CalculateTotalWeight(); // +0x30
};

struct AkAudioNodeIndex {
    unsigned long pad;
    CAkAudioNode* GetPtrAndAddRef(unsigned long ulID);
};

struct AkIndex {
    unsigned long pad;
    AkAudioNodeIndex m_idxAudioNode; // +0x04
};

extern AkIndex* g_pIndex;

struct AkMapCntrInfo {
    CAkSequenceInfo** Exists(CAkRegisteredObj* pObj);
    CAkSequenceInfo** Set(CAkRegisteredObj* pObj, CAkSequenceInfo* pInfo);
};

class CAkRanSeqCntr {
public:
    unsigned char pad0[0xac];
    CAkPlayList* m_pPlayList;              // +0xac
    AkMapCntrInfo m_mapObjectCntrInfo;     // +0xb0
    unsigned char pad1[0x1f];
    CAkSequenceInfo* m_pGlobalContainerInfo; // +0xd0
    unsigned char pad2[0x10];
    unsigned long m_uBitfield0 : 6;        // +0xe4 bits 0..5
    unsigned long m_eMode : 3;             // +0xe4 bits 6..8 (0x1c0)
    unsigned long m_uBitfield1 : 23;
    unsigned char m_bIsUsingWeight : 1;    // +0xe8 bit 0 (0x01)
    unsigned char m_bIsContinuous : 1;     // +0xe8 bit 1 (0x02)
    unsigned char m_bPad2 : 2;
    unsigned char m_bIsGlobal : 1;         // +0xe8 bit 4 (0x10)

    unsigned short SelectSequentially(CAkSequenceInfo* pSeqInfo, bool& rbIsValid, AkLoop* pLoopInfo);
    unsigned short SelectRandomly(CAkRandomInfo* pRandInfo, bool& rbIsValid, AkLoop* pLoopInfo);
    void UpdateResetPlayListSetup(CAkSequenceInfo* pSeqInfo, CAkRegisteredObj* pGameObj);

    CAkAudioNode* GetNextToPlayContinuous(
        CAkRegisteredObj* in_pGameObj,
        unsigned short& out_rwPositionSelected,
        CAkContainerBaseInfo** io_pContainerInfo,
        AkLoop& io_rLoopInfo);
};

CAkAudioNode* CAkRanSeqCntr::GetNextToPlayContinuous(
    CAkRegisteredObj* in_pGameObj,
    unsigned short& out_rwPositionSelected,
    CAkContainerBaseInfo** io_pContainerInfo,
    AkLoop& io_rLoopInfo)
{
    CAkAudioNode* pAudioNode = 0;
    if (m_pPlayList->Length() != 0) {
        if (m_pPlayList->Length() != 1) {
            bool bIsValid = true;
            unsigned short wPosition = 0;

            if (!m_bIsContinuous && *io_pContainerInfo == 0 && m_eMode == 1) {
                CAkSequenceInfo* pSeqInfo = 0;
                if (m_bIsGlobal) {
                    if (m_pGlobalContainerInfo == 0) {
                        void* pMem = AkAlloc(sizeof(CAkSequenceInfo), g_DefaultPoolId);
                        m_pGlobalContainerInfo = pMem ? new (pMem) CAkSequenceInfo() : 0;
                        if (m_pGlobalContainerInfo == 0) {
                            return 0;
                        }
                    }
                    pSeqInfo = m_pGlobalContainerInfo;
                } else {
                    CAkSequenceInfo** ppInfo = m_mapObjectCntrInfo.Exists(in_pGameObj);
                    if (ppInfo == 0) {
                        void* pMem = AkAlloc(sizeof(CAkSequenceInfo), g_DefaultPoolId);
                        if (pMem == 0) {
                            return 0;
                        }
                        pSeqInfo = new (pMem) CAkSequenceInfo();
                        if (pSeqInfo == 0) {
                            return 0;
                        }
                        if (m_mapObjectCntrInfo.Set(in_pGameObj, pSeqInfo) == 0) {
                            pSeqInfo->Destroy();
                            return 0;
                        }
                    } else {
                        pSeqInfo = *ppInfo;
                    }
                }

                void* pMem = AkAlloc(sizeof(CAkSequenceInfo), g_DefaultPoolId);
                if (pMem == 0) {
                    return 0;
                }
                CAkSequenceInfo* pCopy = new (pMem) CAkSequenceInfo();
                if (pCopy == 0) {
                    return 0;
                }
                pCopy->m_bIsForward = pSeqInfo->m_bIsForward;
                pCopy->m_i16LastPosition = pSeqInfo->m_i16LastPosition;
                wPosition = SelectSequentially(pCopy, bIsValid, &io_rLoopInfo);
                *io_pContainerInfo = pCopy;
            } else if (m_eMode == 1) {
                if (*io_pContainerInfo == 0) {
                    void* pMem = AkAlloc(sizeof(CAkSequenceInfo), g_DefaultPoolId);
                    *io_pContainerInfo = pMem ? new (pMem) CAkSequenceInfo() : 0;
                    if (*io_pContainerInfo == 0) {
                        return 0;
                    }
                    CAkSequenceInfo* pGlobal = m_pGlobalContainerInfo;
                    if (pGlobal != 0) {
                        ((CAkSequenceInfo*)*io_pContainerInfo)->m_i16LastPosition = pGlobal->m_i16LastPosition;
                        pGlobal->m_i16LastPosition = -1;
                    }
                }
                CAkSequenceInfo* pSeqInfo = (CAkSequenceInfo*)*io_pContainerInfo;
                wPosition = SelectSequentially(pSeqInfo, bIsValid, &io_rLoopInfo);
                if (!m_bIsContinuous) {
                    UpdateResetPlayListSetup(pSeqInfo, in_pGameObj);
                }
            } else {
                CAkRandomInfo* pRandInfo = (CAkRandomInfo*)*io_pContainerInfo;
                if (pRandInfo == 0) {
                    void* pMem = AkAlloc(sizeof(CAkRandomInfo), g_DefaultPoolId);
                    pRandInfo = (CAkRandomInfo*)(*io_pContainerInfo = pMem ? new (pMem) CAkRandomInfo((unsigned short)m_pPlayList->Length()) : 0);
                    if (pRandInfo == 0) {
                        return 0;
                    }
                    if (pRandInfo->Init() != 1) {
                        pRandInfo->Destroy();
                        return 0;
                    }
                    if (m_bIsUsingWeight) {
                        unsigned long uTotal = m_pPlayList->CalculateTotalWeight();
                        pRandInfo->m_ulRemainingWeight = uTotal;
                        pRandInfo->m_ulTotalWeight = uTotal;
                    }
                }
                wPosition = SelectRandomly(pRandInfo, bIsValid, &io_rLoopInfo);
            }

            if (bIsValid) {
                out_rwPositionSelected = wPosition;
                pAudioNode = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(m_pPlayList->ID(wPosition));
            }
        } else {
            if (io_rLoopInfo.lLoopCount > 0) {
                if (!io_rLoopInfo.bIsEnabled) {
                    --io_rLoopInfo.lLoopCount;
                }
                pAudioNode = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(m_pPlayList->ID(0));
            }
        }
    }
    return pAudioNode;
}
