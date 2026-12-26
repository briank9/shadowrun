// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts or changes one of the two volume fades of a playing sound, for pausing or for starting and stopping.
// NAME: Wwise::PBI_StartFade
// FUNCTION: 0x009bcb00

#include <stddef.h>

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

struct AutoLock {
    void* m_pCs;
    __forceinline AutoLock(void* pCs) : m_pCs(pCs) { EnterCriticalSection(m_pCs); }
    __forceinline ~AutoLock() { LeaveCriticalSection(m_pCs); }
};

struct ITransUser {
    virtual void TransUpdateValue(unsigned long eTarget, float fVal, bool bIsTerminated);
};

struct TransParams {
    ITransUser* pUser;
    unsigned long eTarget;
    float fStartValue;
    float fTargetValue;
    unsigned long uDuration;
    unsigned long eFadeCurve;
    bool bUseReciprocalCurve;
};

struct TransMgr {
    void* AddTransition(TransParams* pParams, bool b1, bool b2);
    void ChangeParameter(void* pTrans, unsigned long eTarget, float fTarget, unsigned long uDuration, unsigned long uCurve);
};

extern TransMgr* g_pTransMgr;

struct AudioVoice {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void OnAction(unsigned long uAction, unsigned long uDuration);

    ITransUser m_transUser;
    unsigned char pad08[0x48];
    void* m_pTrans0;
    void* m_pTrans1;
    unsigned char m_bFlag0 : 1;
    unsigned char m_bFlag1 : 1;
    unsigned char pad59[0x55];
    unsigned char m_uVol0;
    unsigned char m_uVol1;
    unsigned char padb0[0x68];
    unsigned char m_cs[24];

    void Audio_StartVoice(bool bArg0, unsigned long uArg1, unsigned long uArg2, unsigned long uArg3, bool bArg4);
};

void AudioVoice::Audio_StartVoice(bool bArg0, unsigned long uArg1, unsigned long uArg2, unsigned long uArg3, bool bArg4) {
    AutoLock lock(m_cs);
    void* pTrans = bArg0 ? m_pTrans0 : m_pTrans1;
    if (!pTrans) {
        unsigned char uVol = bArg0 ? m_uVol0 : m_uVol1;
        TransParams params;
        params.pUser = &m_transUser;
        params.eTarget = uArg1 | 1;
        float f = (float)uVol * 96.3f;
        params.fStartValue = f / 255.0f - 96.3f;
        params.fTargetValue = bArg4 ? -96.3f : 0.0f;
        params.uDuration = uArg2;
        params.eFadeCurve = uArg3;
        params.bUseReciprocalCurve = true;

        pTrans = g_pTransMgr->AddTransition(&params, true, false);
        if (bArg0) {
            m_pTrans0 = pTrans;
            m_bFlag0 = bArg4;
        } else {
            m_pTrans1 = pTrans;
            m_bFlag1 = bArg4;
        }

        OnAction(0xe, uArg2);
        if (!pTrans) {
            m_transUser.TransUpdateValue(params.eTarget, params.fTargetValue, true);
        }
    } else {
        g_pTransMgr->ChangeParameter(pTrans, uArg1, bArg4 ? -96.3f : 0.0f, uArg2, 0);
    }
}
