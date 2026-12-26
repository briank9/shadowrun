// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a state group to another state: finds the fade times for this change, sets the values of the new state for all sounds that use the group and lets them glide there; can also change at once.
// NAME: Wwise::StateMgr_SetState
// FUNCTION: 0x0099dea0

#include <stddef.h>

union TransVal {
    float fValue;
    long lValue;
};

struct TransitionParams {
    void* pUser;
    unsigned long eTarget;
    TransVal StartValue;
    TransVal TargetValue;
    long lDuration;
    long eFadeCurve;
    bool bdBs;
};

struct State {
    float Volume();
    long Pitch();
    float LPF();
    float LFE();
};

struct ParamNode {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual State* GetState(unsigned long ulStateID);
    virtual State* GetStateNode();
    virtual void vfc4();
    virtual void SetActualState(unsigned long ulStateID);

    unsigned char pad04[0x18];
    unsigned long m_ITransitionable;

    void* GetTransition(unsigned long eType);
    void SetTransition(void* pTrans, unsigned long eType);
    void SetStateVolume(float fVal);
    void SetStateLFE(float fVal);
    void SetStatePitch(long lVal);
    void SetStateLPF(float fVal);
    void RecalcNotification();
};

struct TransitionMgr {
    void ChangeParameter(void* pTrans, unsigned long eTarget, TransVal NewTarget, long lNewDuration, int eFadeCurve);
    void* AddTransitionToList(TransitionParams* pParams, bool bStart, bool bUse);
};

extern TransitionMgr* g_pTransitionManager;
extern void __cdecl PostMonitorError(unsigned long ulError);
extern void __cdecl PostStateChanged(unsigned long ulGroupID, unsigned long ulOldState, unsigned long ulNewState);

struct TransitionMap {
    long* Exists(unsigned long ulFrom, unsigned long ulTo);
};

template <typename T_KEY, typename T_ITEM>
struct KeyArray {
    struct MapStruct {
        T_KEY key;
        T_ITEM item;
    };
    MapStruct* m_pItems;
    MapStruct* m_pEnd;

    inline MapStruct* FindEx(T_KEY in_Key) {
        MapStruct* pIt = m_pItems;
        MapStruct* pEnd = m_pEnd;
        while (pIt != pEnd && pIt->key != in_Key) {
            ++pIt;
        }
        return pIt;
    }

    inline T_ITEM* Exists(T_KEY in_Key) {
        MapStruct* pIt = FindEx(in_Key);
        return (pIt != m_pEnd) ? &pIt->item : NULL;
    }
};

struct StateItem {
    void* pState;
    unsigned long u08;
    unsigned long u0c;
};

struct MemberNode {
    MemberNode* pNext;
    ParamNode* pNode;
};

struct StateGroupInfo {
    unsigned long u00;
    long m_lDefaultTransitionTime;
    unsigned long m_ulActualState;
    void* m_pActualState;
    unsigned long u10;
    KeyArray<unsigned long, StateItem> m_mapStates;
    MemberNode* m_pMembersHead;
    unsigned char pad20[0x1c];
    TransitionMap m_mapTransitions;
};

struct StateMgr {
    unsigned long u00;
    unsigned long u04;
    KeyArray<unsigned long, StateGroupInfo*> m_StateGroups;

    void NotifyStateChange(unsigned long ulGroupID, unsigned long ulOldState, unsigned long ulNewState);
    void Obj_BuildAndDispatchRecord(unsigned long in_ulStateGroupID, unsigned long in_ulStateID, bool in_bSkipTransitionTime);
};

void StateMgr::Obj_BuildAndDispatchRecord(unsigned long in_ulStateGroupID, unsigned long in_ulStateID, bool in_bSkipTransitionTime) {
    bool bNotify = false;

    StateGroupInfo** ppGroup = m_StateGroups.Exists(in_ulStateGroupID);
    if (ppGroup == NULL) {
        PostMonitorError(1000);
        return;
    }

    TransitionParams VolParams;
    TransitionParams LFEParams;
    TransitionParams PitchParams;
    TransitionParams LPFParams;

    VolParams.eFadeCurve = 4;
    PitchParams.eFadeCurve = 4;
    LPFParams.eFadeCurve = 4;
    LFEParams.eFadeCurve = 4;

    VolParams.eTarget = 0x10001;
    VolParams.bdBs = true;
    PitchParams.eTarget = 0x20002;
    PitchParams.bdBs = false;
    LPFParams.eTarget = 0x40001;
    LPFParams.bdBs = false;
    LFEParams.eTarget = 0x80001;
    LFEParams.bdBs = true;

    VolParams.StartValue.fValue = 0.0f;
    PitchParams.StartValue.lValue = 0;
    LPFParams.StartValue.fValue = 0.0f;
    LFEParams.StartValue.fValue = 0.0f;

    VolParams.TargetValue.fValue = 0.0f;
    PitchParams.TargetValue.lValue = 0;
    LPFParams.TargetValue.fValue = 0.0f;
    LFEParams.TargetValue.fValue = 0.0f;

    StateGroupInfo* pGroup = *ppGroup;
    unsigned long ulActualState = pGroup->m_ulActualState;

    NotifyStateChange(in_ulStateGroupID, ulActualState, in_ulStateID);

    long lTransitionTime = 0;
    if (!in_bSkipTransitionTime) {
        long* pTime = pGroup->m_mapTransitions.Exists(ulActualState, in_ulStateID);
        if (pTime != NULL) {
            lTransitionTime = *pTime;
        } else {
            lTransitionTime = pGroup->m_lDefaultTransitionTime;
        }
    }

    VolParams.lDuration = lTransitionTime;
    PitchParams.lDuration = lTransitionTime;
    LPFParams.lDuration = lTransitionTime;
    LFEParams.lDuration = lTransitionTime;

    StateItem* pStateItem = pGroup->m_mapStates.Exists(in_ulStateID);
    if (pStateItem != NULL) {
        pGroup->m_pActualState = pStateItem->pState;
    } else {
        pGroup->m_pActualState = NULL;
    }

    MemberNode* pMember = pGroup->m_pMembersHead;
    while (pMember != NULL) {
        ParamNode* pNode = pMember->pNode;

        State* pState = pNode->GetState(ulActualState);
        if (pState != NULL) {
            VolParams.StartValue.fValue = pState->Volume();
            PitchParams.StartValue.lValue = pState->Pitch();
            LPFParams.StartValue.fValue = pState->LPF();
            LFEParams.StartValue.fValue = pState->LFE();
        }

        pNode->SetActualState(in_ulStateID);

        pState = pNode->GetStateNode();
        if (pState != NULL) {
            VolParams.TargetValue.fValue = pState->Volume();
            PitchParams.TargetValue.lValue = pState->Pitch();
            LPFParams.TargetValue.fValue = pState->LPF();
            LFEParams.TargetValue.fValue = pState->LFE();
        }

        if (VolParams.StartValue.fValue == VolParams.TargetValue.fValue && pNode->GetTransition(0) == NULL) {
            pNode->SetStateVolume(VolParams.TargetValue.fValue);
            bNotify = true;
        } else {
            VolParams.pUser = &pNode->m_ITransitionable;
            void* pTrans = pNode->GetTransition(0);
            if (pTrans != NULL) {
                g_pTransitionManager->ChangeParameter(pTrans, 0x10000, VolParams.TargetValue, VolParams.lDuration, 0);
            } else {
                pNode->SetStateVolume(VolParams.StartValue.fValue);
                bNotify = true;
                pNode->SetTransition(g_pTransitionManager->AddTransitionToList(&VolParams, true, true), 0);
            }
        }

        if (LFEParams.StartValue.fValue == LFEParams.TargetValue.fValue && pNode->GetTransition(1) == NULL) {
            pNode->SetStateLFE(LFEParams.TargetValue.fValue);
            bNotify = true;
        } else {
            LFEParams.pUser = &pNode->m_ITransitionable;
            void* pTrans = pNode->GetTransition(1);
            if (pTrans != NULL) {
                g_pTransitionManager->ChangeParameter(pTrans, 0x80000, LFEParams.TargetValue, LFEParams.lDuration, 0);
            } else {
                pNode->SetStateLFE(LFEParams.StartValue.fValue);
                bNotify = true;
                pNode->SetTransition(g_pTransitionManager->AddTransitionToList(&LFEParams, true, true), 1);
            }
        }

        if (PitchParams.StartValue.lValue == PitchParams.TargetValue.lValue && pNode->GetTransition(2) == NULL) {
            pNode->SetStatePitch(PitchParams.TargetValue.lValue);
            bNotify = true;
        } else {
            PitchParams.pUser = &pNode->m_ITransitionable;
            void* pTrans = pNode->GetTransition(2);
            if (pTrans != NULL) {
                g_pTransitionManager->ChangeParameter(pTrans, 0x20000, PitchParams.TargetValue, PitchParams.lDuration, 0);
            } else {
                pNode->SetStatePitch(PitchParams.StartValue.lValue);
                bNotify = true;
                pNode->SetTransition(g_pTransitionManager->AddTransitionToList(&PitchParams, true, true), 2);
            }
        }

        if (LPFParams.StartValue.fValue == LPFParams.TargetValue.fValue && pNode->GetTransition(3) == NULL) {
            pNode->SetStateLPF(LPFParams.TargetValue.fValue);
            bNotify = true;
        } else {
            LPFParams.pUser = &pNode->m_ITransitionable;
            void* pTrans = pNode->GetTransition(3);
            if (pTrans != NULL) {
                g_pTransitionManager->ChangeParameter(pTrans, 0x40000, LPFParams.TargetValue, LPFParams.lDuration, 0);
            } else {
                pNode->SetStateLPF(LPFParams.StartValue.fValue);
                bNotify = true;
                pNode->SetTransition(g_pTransitionManager->AddTransitionToList(&LPFParams, true, true), 3);
            }
        }

        if (bNotify) {
            pNode->RecalcNotification();
        }

        pMember = pMember->pNext;
    }

    pGroup->m_ulActualState = in_ulStateID;
    if (ulActualState != in_ulStateID) {
        PostStateChanged(in_ulStateGroupID, ulActualState, in_ulStateID);
    }
}
