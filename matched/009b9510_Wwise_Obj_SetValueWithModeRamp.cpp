// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets the LFE volume of a sound object glide to a value (given as absolute, as a change, or back to normal), with a running fade changed or a new one started.
// NAME: Wwise::Node_FadeLFETo
// FUNCTION: 009b9510

struct RampTarget {
    char pad_0[0x0c];
    unsigned int m_c;   // +0x0c
    int m_pad10;        // +0x10
    void* m_pTrans;     // +0x14
    char pad_18[0x10];
    float m_val;        // +0x28
};

struct TransParams {
    RampTarget* m_pTarget; // +0x00
    unsigned int m_flag;   // +0x04
    float m_start;         // +0x08
    float m_end;           // +0x0c
    int m_duration;        // +0x10
    int m_curve;           // +0x14
    unsigned char m_bByte; // +0x18
};

struct TransMgr {
    void Update(void* pTrans, unsigned int flag, float val, int duration, int mode);
    void* Create(TransParams* pParams, int a, int b);
};

extern TransMgr* g_pTransMgr_195ae40;

struct WwiseObj {
    char pad_0[0x52];
    short m_52;

    void SetValueWithModeRamp(RampTarget* pTarget, float val, int mode, int curve, int duration);
    void NotifyValue(float val, unsigned int c, int flag);
};

void WwiseObj::SetValueWithModeRamp(RampTarget* pTarget, float val, int mode, int curve, int duration)
{
    if (!pTarget)
        return;

    TransParams params;
    if (pTarget->m_pTrans) {
        params.m_end = val;
        g_pTransMgr_195ae40->Update(pTarget->m_pTrans, 0x80000, params.m_end, duration, mode);
    }

    if (!pTarget->m_pTrans) {
        params.m_start = pTarget->m_val;
        switch (mode) {
        case 0:
            params.m_end = 0.0f;
            break;
        case 1:
            params.m_end = val - (float)m_52 * 0.01f;
            break;
        case 2:
            params.m_end = val + pTarget->m_val;
            break;
        default:
            break;
        }

        if (params.m_start != params.m_end && duration != 0) {
            params.m_flag = 0x80001;
            params.m_curve = curve;
            params.m_duration = duration;
            params.m_bByte = 1;
            params.m_pTarget = pTarget;
            pTarget->m_pTrans = g_pTransMgr_195ae40->Create(&params, 1, 0);
        } else {
            float oldV = pTarget->m_val;
            pTarget->m_val = params.m_end;
            NotifyValue(params.m_end - oldV, pTarget->m_c, 0);
        }
    }
}
