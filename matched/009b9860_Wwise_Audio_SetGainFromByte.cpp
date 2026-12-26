// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b9860
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Mutes a sound object for the data of a game object or ends the muting: with a fade between -96.3 and 0 decibels, or at once.
// NAME: Wwise::Node_StartMuteFade

struct TargetObj {
    virtual void Vf00(unsigned int in_uParam, float in_fVal, bool in_bFlag);

    unsigned char pad04[0x1C];
    void* m_pTrans20;
    unsigned char pad24[0x10];
    unsigned char m_bGain34;
};

struct TransParams {
    TargetObj* pUser;
    unsigned int uTarget;
    float fStart;
    float fTarget;
    unsigned int uDur;
    unsigned int uCurve;
    bool bFlag;
};

struct TransMgr {
    void ChangeParam(void* in_pTrans, unsigned int in_uTarget, float in_fNewVal, unsigned int in_uDur, int in_bFlag);
    void* AddTransition(TransParams& in_rParams, bool in_b1, bool in_b2);
};

extern TransMgr* g_pTransMgr;

struct AudioNode {
    void Audio_SetGainFromByte(TargetObj* in_pObj, bool in_bUnmute, unsigned int in_uCurve, unsigned int in_uDur);
};

void AudioNode::Audio_SetGainFromByte(TargetObj* in_pObj, bool in_bUnmute, unsigned int in_uCurve, unsigned int in_uDur) {
    if (in_pObj == 0) {
        return;
    }
    TransParams params;
    params.fStart = ((float)((int)in_pObj->m_bGain34 - 255) * 96.3f) / 255.0f;
    params.fTarget = -96.3f;
    if (in_bUnmute) {
        params.fTarget = 0.0f;
    }
    if (in_pObj->m_pTrans20 != 0) {
        g_pTransMgr->ChangeParam(in_pObj->m_pTrans20, 0x800000, params.fTarget, in_uDur, 0);
    }
    if (in_pObj->m_pTrans20 == 0) {
        params.uTarget = 0x800001;
        if (in_uDur != 0) {
            params.uCurve = in_uCurve;
            params.uDur = in_uDur;
            params.bFlag = true;
            params.pUser = in_pObj;
            in_pObj->m_pTrans20 = g_pTransMgr->AddTransition(params, true, false);
        } else {
            in_pObj->Vf00(0x800001, params.fTarget, true);
        }
    }
}
