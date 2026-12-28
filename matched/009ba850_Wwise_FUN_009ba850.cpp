// STATUS: MATCH
// FUNCTION: 009ba850
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over the values of the present sound state: running fades get a new goal, all other values are set at once, then the change is passed on.
// NAME: Wwise::Node_UpdateFromState_009ba850
// COMPILER: 1310

struct RtpcMgr {
    void SetParam(unsigned long id, unsigned long flag, float val, unsigned long a, unsigned long b);
};

extern RtpcMgr* g_pRtpcMgr; // 0x195ae40

struct SoundSrc {
    float GetVol();
    unsigned long GetPitch();
    float GetLPF();
    float GetHPF();
};

struct RtpcCache {
    unsigned long m_0;
    float m_fVol;
    float m_fHPF;
    unsigned long m_uPitch;
    float m_fLPF;
    unsigned long m_idVol;
    unsigned long m_idPitch;
    unsigned long m_idHPF;
    unsigned long m_idLPF;
};

struct SoundObj {
    unsigned char pad0[0x1c];
    RtpcCache* m_pCache;

    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void OnUpdated();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual void Va4();
    virtual void Va8();
    virtual void Vac();
    virtual void Vb0();
    virtual void Vb4();
    virtual void Vb8();
    virtual void Vbc();
    virtual SoundSrc* GetSrc();

    bool HasCache();
    void ClearCache();
    void Wwise_FUN_009ba850();
};

void SoundObj::Wwise_FUN_009ba850() {
    SoundSrc* pSrc = GetSrc();
    if (pSrc && HasCache()) {
        if (m_pCache->m_idVol) {
            float v = pSrc->GetVol();
            g_pRtpcMgr->SetParam(m_pCache->m_idVol, 0x10000, v, 0, 0);
        } else {
            m_pCache->m_fVol = pSrc->GetVol();
        }
        if (m_pCache->m_idPitch) {
            unsigned long v = pSrc->GetPitch();
            g_pRtpcMgr->SetParam(m_pCache->m_idPitch, 0x20000, *(float*)&v, 0, 0);
        } else {
            m_pCache->m_uPitch = pSrc->GetPitch();
        }
        if (m_pCache->m_idLPF) {
            float v = pSrc->GetLPF();
            g_pRtpcMgr->SetParam(m_pCache->m_idLPF, 0x40000, v, 0, 0);
        } else {
            m_pCache->m_fLPF = pSrc->GetLPF();
        }
        if (m_pCache->m_idHPF) {
            float v = pSrc->GetHPF();
            g_pRtpcMgr->SetParam(m_pCache->m_idHPF, 0x80000, v, 0, 0);
        } else {
            m_pCache->m_fHPF = pSrc->GetHPF();
        }
    } else if (m_pCache) {
        ClearCache();
        m_pCache->m_fVol = 0.0f;
        m_pCache->m_uPitch = 0;
        m_pCache->m_fLPF = 0.0f;
        m_pCache->m_fHPF = 0.0f;
    }
    OnUpdated();
}
