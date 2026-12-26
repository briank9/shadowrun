// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00a11020
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets up the silence source: chooses the length at random within the allowed range, at least a thousandth of a second.
// NAME: Wwise::Silence_Init

extern "C" {
__declspec(dllimport) int __cdecl rand(void);
}

struct CtxObj {
    virtual unsigned short GetSampleRate();
};

struct ParamObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual void Vf10();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad04[0x18];
    float f1c;
    float f20;
    float f24;

    float Get1C() {
        Lock();
        float v = f1c;
        Unlock();
        return v;
    }
    float Get20() {
        Lock();
        float v = f20;
        Unlock();
        return v;
    }
    float Get24() {
        Lock();
        float v = f24;
        Unlock();
        return v;
    }
};

struct SrcObj {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    float m_f0c;
    unsigned short m_w10;
    unsigned short m_pad12;
    float m_f14;
    ParamObj* m_pParams18;
    CtxObj* m_pCtx1c;

    int Wwise_FUN_00a11020(void* p0, CtxObj* pCtx, ParamObj* pParams, unsigned int* pFmt);
};

int SrcObj::Wwise_FUN_00a11020(void* p0, CtxObj* pCtx, ParamObj* pParams, unsigned int* pFmt) {
    m_pCtx1c = pCtx;
    m_04 = *pFmt;
    m_w10 = pCtx->GetSampleRate();
    m_pParams18 = pParams;
    float fMax = m_pParams18->Get24();
    float fMin = m_pParams18->Get20();
    float fRand = (float)rand() * (1.0f / 32767.0f);
    m_f0c = fRand * (fMax - fMin) + fMin;
    float fDur = m_pParams18->Get1C();
    m_f14 = m_f0c + fDur;
    if (m_f14 < 0.001f) {
        m_f14 = 0.001f;
    }
    return 1;
}
