// STATUS: MATCH
// FUNCTION: 00999110
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the general settings from a bank: the volume limit, the groups of sound states with their fade times, and the switches that follow a game parameter.
// NAME: Wwise::BankMgr_ReadGlobalSettings

#include <math.h>

typedef unsigned long AkUInt32;
typedef long AkMemPoolId;
typedef int AKRESULT;

static const AKRESULT AK_Success = 1;
static const AKRESULT AK_Fail = 2;

namespace AK {
namespace MemoryMgr {
    void* Malloc(AkMemPoolId in_poolId, unsigned long in_uSize);
    AKRESULT Free(AkMemPoolId in_poolId, void* in_pMemAddress);
}
}

struct AkRTPCGraphPoint {
    float From;
    float To;
    unsigned long Interp;
};

struct AkStateStruct {
    unsigned long a;
    unsigned long b;
};

struct CAkState;

struct CAkList2 {
    bool Reserve(unsigned long in_ulCount);
};

struct CAkUsageSlot {
    unsigned char pad00[0x38];
    CAkList2 m_listLoadedItem;
};

struct CAkBankReader {
    AKRESULT FillData(void* in_pBufferToFill, unsigned long in_ulSizeToRead);
};

struct CAkStateMgr {
    AKRESULT AddStateGroup(unsigned long in_ulStateGroupID);
    AKRESULT SetDefaultTransitionTime(unsigned long in_ulStateGroupID, unsigned long in_ulTransitionTime);
    AKRESULT AddState(unsigned long in_ulStateGroupID, unsigned long in_ulStateID, CAkState* in_pState);
    AKRESULT AddStateTransition(unsigned long in_ulStateGroupID, unsigned long in_ulFromState, unsigned long in_ulToState, unsigned long in_ulTransTime, bool in_bIsShared);
};

struct CAkRTPCMgr {
    AKRESULT AddSwitchRTPC(unsigned long in_SwitchGroup, unsigned long in_RTPC_ID, AkRTPCGraphPoint* in_pArrayConversion, unsigned long in_ulConversionArraySize);
};

extern CAkStateMgr* g_pStateMgr;
extern CAkRTPCMgr* g_pRTPCMgr;
extern AkMemPoolId g_DefaultPoolId;
extern float g_fVolumeThresholdDB;
extern float g_fVolumeThreshold;

struct CAkBankMgr {
    unsigned char pad00[0x1c];
    CAkBankReader m_BankReader;

    AKRESULT AddStateFromBank(AkStateStruct* in_pState, CAkUsageSlot* in_pUsageSlot, CAkState** out_ppState);
    AKRESULT ProcessGlobalSettingsChunk(unsigned long in_uChunkSize, CAkUsageSlot* in_pUsageSlot);
};

AKRESULT CAkBankMgr::ProcessGlobalSettingsChunk(unsigned long in_uChunkSize, CAkUsageSlot* in_pUsageSlot) {
    AKRESULT eResult = AK_Success;
    if (!g_pStateMgr) {
        return AK_Fail;
    }

    if (in_uChunkSize) {
        eResult = m_BankReader.FillData(&g_fVolumeThresholdDB, sizeof(float));
        g_fVolumeThreshold = pow(10.0f, g_fVolumeThresholdDB * 0.05f);

        unsigned long ulNumStateGroups = 0;
        if (eResult == AK_Success) {
            eResult = m_BankReader.FillData(&ulNumStateGroups, sizeof(unsigned long));
        }

        if (eResult == AK_Success) {
            for (unsigned long i = 0; i < ulNumStateGroups; ++i) {
                unsigned long ulStateGroupID = 0;
                unsigned long ulDefaultTransTime = 0;
                unsigned long ulNumStates = 0;
                unsigned long ulNumTransitions = 0;

                eResult = m_BankReader.FillData(&ulStateGroupID, sizeof(unsigned long));
                if (eResult != AK_Success) break;

                eResult = m_BankReader.FillData(&ulDefaultTransTime, sizeof(unsigned long));
                if (eResult != AK_Success) break;

                eResult = g_pStateMgr->AddStateGroup(ulStateGroupID);
                if (eResult != AK_Success) break;

                eResult = g_pStateMgr->SetDefaultTransitionTime(ulStateGroupID, ulDefaultTransTime);
                if (eResult != AK_Success) break;

                eResult = m_BankReader.FillData(&ulNumStates, sizeof(unsigned long));
                if (eResult != AK_Success) break;

                if (ulNumStates != 0) {
                    eResult = in_pUsageSlot->m_listLoadedItem.Reserve(ulNumStates) ? AK_Success : AK_Fail;
                }
                if (eResult != AK_Success) break;

                for (unsigned long j = 0; j < ulNumStates; ++j) {
                    unsigned long ulStateID;
                    AkStateStruct state;
                    CAkState* pState = 0;

                    eResult = m_BankReader.FillData(&ulStateID, sizeof(unsigned long));
                    if (eResult != AK_Success) break;

                    eResult = m_BankReader.FillData(&state, sizeof(AkStateStruct));
                    if (eResult != AK_Success) break;

                    eResult = AddStateFromBank(&state, in_pUsageSlot, &pState);
                    if (eResult != AK_Success) break;

                    eResult = g_pStateMgr->AddState(ulStateGroupID, ulStateID, pState);
                    if (eResult != AK_Success) break;
                }
                if (eResult != AK_Success) break;

                eResult = m_BankReader.FillData(&ulNumTransitions, sizeof(unsigned long));
                if (eResult != AK_Success) break;

                for (unsigned long j = 0; j < ulNumTransitions; ++j) {
                    unsigned long ulFromState;
                    unsigned long ulToState;
                    unsigned long ulTransTime;

                    eResult = m_BankReader.FillData(&ulFromState, sizeof(unsigned long));
                    if (eResult != AK_Success) break;

                    eResult = m_BankReader.FillData(&ulToState, sizeof(unsigned long));
                    if (eResult != AK_Success) break;

                    eResult = m_BankReader.FillData(&ulTransTime, sizeof(unsigned long));
                    if (eResult != AK_Success) break;

                    eResult = g_pStateMgr->AddStateTransition(ulStateGroupID, ulFromState, ulToState, ulTransTime, false);
                    if (eResult != AK_Success) break;
                }
                if (eResult != AK_Success) break;
            }

            unsigned long ulNumSwitchGroups = 0;
            if (eResult == AK_Success) {
                eResult = m_BankReader.FillData(&ulNumSwitchGroups, sizeof(unsigned long));
            }
            if (eResult == AK_Success) {
                for (unsigned long i = 0; i < ulNumSwitchGroups; ++i) {
                    unsigned long ulSwitchGroupID;
                    unsigned long ulRTPCID;
                    unsigned long ulNumPoints;

                    eResult = m_BankReader.FillData(&ulSwitchGroupID, sizeof(unsigned long));
                    if (eResult != AK_Success) break;

                    eResult = m_BankReader.FillData(&ulRTPCID, sizeof(unsigned long));
                    if (eResult != AK_Success) break;

                    eResult = m_BankReader.FillData(&ulNumPoints, sizeof(unsigned long));
                    if (eResult != AK_Success) break;

                    if (ulNumPoints != 0) {
                        unsigned long uSize = ulNumPoints * sizeof(AkRTPCGraphPoint);
                        AkRTPCGraphPoint* pPoints = (AkRTPCGraphPoint*)AK::MemoryMgr::Malloc(g_DefaultPoolId, uSize);
                        if (!pPoints) {
                            eResult = AK_Fail;
                            break;
                        }
                        eResult = m_BankReader.FillData(pPoints, uSize);
                        if (eResult == AK_Success) {
                            eResult = g_pRTPCMgr->AddSwitchRTPC(ulSwitchGroupID, ulRTPCID, pPoints, ulNumPoints);
                        }
                        AK::MemoryMgr::Free(g_DefaultPoolId, pPoints);
                    }
                    if (eResult != AK_Success) break;
                }
            }
        }
    }

    return eResult;
}
