// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells whether a sound that is about to start could be heard: its volume, for all speakers and environments, against the lowest volume in use.
// NAME: Wwise::PBI_IsAudible
// FUNCTION: 0x009cce50

#include <stddef.h>

extern float g_fMinVol;

static __forceinline float AkMin(float a, float b) {
    return (a < b) ? a : b;
}

struct SoundParams {
    float fVol;
    float fLfe;
};

struct SpeakerVols {
    float fFL;
    float fFR;
    float fCenter;
    float fLFE;
    float fRL;
    float fRR;
};

struct SoundArg {
    void GetParams(SoundParams* out_pParams);
};

void ComputeVolumes(SoundArg* pArg, SoundParams* pParams, SpeakerVols* out_pVols1, SpeakerVols* out_pVols2, float* out_pfVal);

struct SoundPBI {
    unsigned char pad00[0x84];
    SoundParams m_params;
    unsigned char pad8c[0x60];
    unsigned long m_eMode;

    int Range_CheckFloatBounds(SoundArg* pArg);
};

int SoundPBI::Range_CheckFloatBounds(SoundArg* pArg) {
    pArg->GetParams(&m_params);
    if (m_eMode == 1) {
        if (m_params.fVol <= g_fMinVol && m_params.fLfe <= g_fMinVol) {
            return 1;
        }
        return 0;
    }

    SpeakerVols vols1;
    SpeakerVols vols2;
    float fTemp;
    ComputeVolumes(pArg, &m_params, &vols1, &vols2, &fTemp);

    float fVol = AkMin(m_params.fVol, 0.0f);
    float fLfe = AkMin(m_params.fLfe, 0.0f);
    float fThresh = g_fMinVol - fVol;
    vols1.fLFE += fLfe;

    if (vols1.fFL <= fThresh &&
        vols1.fFR <= fThresh &&
        vols1.fCenter <= fThresh &&
        vols1.fRL <= fThresh &&
        vols1.fRR <= fThresh &&
        vols1.fLFE <= g_fMinVol) {
        return 1;
    }
    return 0;
}
