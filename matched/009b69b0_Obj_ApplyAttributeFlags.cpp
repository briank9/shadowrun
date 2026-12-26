// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the settings of the positioning that follow game parameters, for one game object, and stores them in a copy for a playing sound.
// NAME: Wwise::Node_ApplyPositioningParams
// FUNCTION: 0x009b69b0

struct RTPCMgr {
    float GetRTPCConvertedValue(void* pNode, unsigned long uParamId, void* pGameObj);
};

extern RTPCMgr* g_pRTPCMgr;

struct SubData {
    unsigned char pad00[0x18];
    float f18;
    unsigned char pad1c[0x0c];
    float f28;
};

struct SubHolder {
    unsigned long u00;
    SubData m_data;
};

struct TargetObj {
    void SetA(float v);
    void SetB(int v);
    void SetC(bool v);
    void SetD(float v);
    void SetE(float v);
    void SetF(bool v);
    void SetG(float v);
    void SetH(float v);
    void SetI(bool v);
    void SetJ(float v);
};

struct ParamNode {
    unsigned char pad00[0x60];
    unsigned long m_uFlags;
    unsigned char pad64[0x18];
    SubHolder* m_pSub;

    int Obj_ApplyAttributeFlags(void* pGameObj, TargetObj* pTarget);
};

int ParamNode::Obj_ApplyAttributeFlags(void* pGameObj, TargetObj* pTarget) {
    if (m_uFlags != 0) {
        if (m_uFlags & 0x400) {
            SubData* pData = &m_pSub->m_data;
            pTarget->SetA(g_pRTPCMgr->GetRTPCConvertedValue(this, 0xa, pGameObj) + pData->f28);
        }
        if (m_uFlags & 0x800) {
            pTarget->SetB((int)g_pRTPCMgr->GetRTPCConvertedValue(this, 0xb, pGameObj));
        }
        if (m_uFlags & 0x1000) {
            pTarget->SetC(g_pRTPCMgr->GetRTPCConvertedValue(this, 0xc, pGameObj) != 0.0f);
        }
        if (m_uFlags & 0x2000) {
            pTarget->SetD(g_pRTPCMgr->GetRTPCConvertedValue(this, 0xd, pGameObj));
        }
        if (m_uFlags & 0x4000) {
            SubData* pData = &m_pSub->m_data;
            pTarget->SetE(g_pRTPCMgr->GetRTPCConvertedValue(this, 0xe, pGameObj) + pData->f18);
        }
        if (m_uFlags & 0x8000) {
            pTarget->SetF(g_pRTPCMgr->GetRTPCConvertedValue(this, 0xf, pGameObj) != 0.0f);
        }
        if (m_uFlags & 0x100000) {
            pTarget->SetG(g_pRTPCMgr->GetRTPCConvertedValue(this, 0x14, pGameObj));
        }
        if (m_uFlags & 0x200000) {
            pTarget->SetH(g_pRTPCMgr->GetRTPCConvertedValue(this, 0x15, pGameObj));
        }
        if (m_uFlags & 0x400000) {
            pTarget->SetI(g_pRTPCMgr->GetRTPCConvertedValue(this, 0x16, pGameObj) != 0.0f);
        }
        if (m_uFlags & 0x800000) {
            pTarget->SetJ(g_pRTPCMgr->GetRTPCConvertedValue(this, 0x17, pGameObj));
        }
    }
    return 1;
}
