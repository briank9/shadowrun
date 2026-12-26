// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Receives the present value of a fade (pitch, volume, LFE volume, low-pass or mute), stores it, tells the sound object the difference and, at the end, forgets the fade.
// NAME: Wwise::ObjectData_OnFadeValue_009c6220
// FUNCTION: 0x009c6220

#include <stddef.h>

extern void MonitorLog(unsigned long uCode, unsigned long ulID, unsigned long ulGameObjID);

struct GameObj {
    unsigned char pad00[0xd0];
    unsigned long m_ulID;
};

struct MuteParam {
    void* pNode;
    unsigned long bIsGlobal : 1;
    unsigned long bUnused : 1;
};

struct AudioNode {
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
    virtual void MuteObj(unsigned char uLevel, GameObj* pObj, MuteParam* pParam, int bFlag);
    virtual void MuteGlobal(unsigned char uLevel, MuteParam* pParam, int bFlag);

    unsigned long u04;
    unsigned long u08;
    unsigned long m_ulID;

    bool HasProp(unsigned long uProp);
    void SetPitch(long lDiff, GameObj* pObj, int bFlag);
    void SetVolume(float fDiff, GameObj* pObj, int bFlag);
    void SetLFE(float fDiff, GameObj* pObj, int bFlag);
    void SetLPF(float fDiff, GameObj* pObj, int bFlag);
};

union TransVal {
    float fValue;
    long lValue;
};

struct TransUser {
    unsigned long u00;
    unsigned long u04;
    AudioNode* m_pNode;
    GameObj* m_pGameObj;
    void* m_pTransVol;
    void* m_pTransLPF;
    void* m_pTransLFE;
    void* m_pTransPitch;
    void* m_pTransMute;
    float m_fVol;
    float m_fLPF;
    float m_fLFE;
    long m_lPitch;
    unsigned char m_uMute;

    void Wwise_FUN_009c6220(long eTarget, TransVal uVal, bool bIsTerminated);
};

void TransUser::Wwise_FUN_009c6220(long eTarget, TransVal uVal, bool bIsTerminated) {
    switch ((long)(eTarget & 0xffff0000)) {
    case 0x20000:
        {
            if (bIsTerminated) {
                m_pTransPitch = NULL;
            }
            long lVal = uVal.lValue;
            if (lVal > 0) {
                if (lVal >= 1000000000) {
                    lVal = 1000000000;
                }
            } else {
                if (lVal <= -1000000000) {
                    lVal = -1000000000;
                }
            }
            long lDiff = lVal - m_lPitch;
            m_lPitch = lVal;
            if (m_pNode->HasProp(4)) {
                m_pNode->SetPitch(lDiff, m_pGameObj, 0);
            }
        }
        break;
    case 0x10000:
        {
            if (bIsTerminated) {
                m_pTransVol = NULL;
            }
            float fDiff = uVal.fValue - m_fVol;
            m_fVol = uVal.fValue;
            if (m_pNode->HasProp(1)) {
                m_pNode->SetVolume(fDiff, m_pGameObj, 0);
            }
        }
        break;
    case 0x40000:
        {
            if (bIsTerminated) {
                m_pTransLFE = NULL;
            }
            float fDiff = uVal.fValue - m_fLFE;
            m_fLFE = uVal.fValue;
            if (m_pNode->HasProp(0x2000)) {
                m_pNode->SetLFE(fDiff, m_pGameObj, 0);
            }
        }
        break;
    case 0x800000:
        {
            unsigned char uLevel = (unsigned char)(((uVal.fValue - (-96.3f)) * 255.0f) / 96.3f);
            m_uMute = uLevel;
            if (bIsTerminated) {
                m_pTransMute = NULL;
                if (uLevel == 0xff) {
                    MonitorLog(0x65, m_pNode->m_ulID, m_pGameObj ? m_pGameObj->m_ulID : (unsigned long)-1);
                }
            }
            MuteParam param;
            param.bIsGlobal = (m_pGameObj == NULL);
            param.bUnused = 0;
            param.pNode = m_pNode;
            if (m_pGameObj != NULL) {
                m_pNode->MuteObj(m_uMute, m_pGameObj, &param, 0);
            } else {
                m_pNode->MuteGlobal(m_uMute, &param, 0);
            }
        }
        break;
    case 0x80000:
        {
            if (bIsTerminated) {
                m_pTransLPF = NULL;
            }
            float fDiff = uVal.fValue - m_fLPF;
            m_fLPF = uVal.fValue;
            if (m_pNode->HasProp(0x4000)) {
                m_pNode->SetLPF(fDiff, m_pGameObj, 0);
            }
        }
        break;
    }
}
