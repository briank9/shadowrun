// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets the pitch of a sound object glide to a value (given as absolute, as a change, or back to normal), with a running fade changed or a new one started.
// NAME: Wwise::Node_FadePitchTo
// FUNCTION: 0x009b9740

#include <stddef.h>

struct TransitionParams {
    void* pUser;
    unsigned long eTarget;
    int lStartValue;
    int lTargetValue;
    int lDuration;
    int eFadeCurve;
    bool bFlag;
};

struct TransitionMgr {
    void ChangeParameter(void* pTrans, unsigned long eTarget, int lNewTarget, int lDuration, int eMeaning);
    void* AddTransitionToList(const TransitionParams& rParams, bool bStart, bool bEnd);
};

extern TransitionMgr* g_pTransitionManager;

struct TransitionObj {
    unsigned char pad00[0x0c];
    void* m_pGameObj;
    unsigned char pad10[0x0c];
    void* m_pTransition;
    unsigned char pad20[0x10];
    int m_lVal;
};

struct ParamNode {
    unsigned char pad00[0x54];
    short m_sBase;

    void Notify(int lDelta, void* pGameObj, bool bFlag);
    void Obj_SetIntValueWithMode(TransitionObj* pObj, int iValue, int eMode, int eCurve, int lDuration);
};

void ParamNode::Obj_SetIntValueWithMode(TransitionObj* pObj, int iValue, int eMode, int eCurve, int lDuration) {
    if (!pObj) {
        return;
    }

    TransitionParams params;
    if (pObj->m_pTransition != NULL) {
        params.lTargetValue = iValue;
        g_pTransitionManager->ChangeParameter(pObj->m_pTransition, 0x20000, params.lTargetValue, lDuration, eMode);
    }

    if (pObj->m_pTransition == NULL) {
        params.lStartValue = pObj->m_lVal;
        switch (eMode) {
        case 0:
            params.lTargetValue = 0;
            break;
        case 1:
            params.lTargetValue = iValue - m_sBase;
            break;
        case 2:
            if (iValue > 0) {
                int lSum = params.lStartValue + iValue;
                params.lTargetValue = (lSum < 1000000000) ? lSum : 1000000000;
            } else {
                int lSum = params.lStartValue + iValue;
                params.lTargetValue = (lSum > -1000000000) ? lSum : -1000000000;
            }
            break;
        }

        if (params.lStartValue != params.lTargetValue && lDuration != 0) {
            params.eTarget = 0x20002;
            params.lDuration = lDuration;
            params.eFadeCurve = eCurve;
            params.bFlag = false;
            params.pUser = pObj;
            pObj->m_pTransition = g_pTransitionManager->AddTransitionToList(params, true, false);
        } else {
            pObj->m_lVal = params.lTargetValue;
            Notify(params.lTargetValue - params.lStartValue, pObj->m_pGameObj, false);
        }
    }
}
