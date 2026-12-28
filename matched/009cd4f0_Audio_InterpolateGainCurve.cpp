// STATUS: MATCH
// FUNCTION: 009cd4f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the volumes of all speakers for the next frame of a voice, for the direct sound and the environments, keeps the last ones for a smooth change and tells whether the voice is silent.
// NAME: Wwise::VoiceMix_ComputeVolumes

extern "C" float __cdecl Audio_DbToLinear(float in_fDb);
extern "C" void __cdecl Audio_ComputeNearestDistance(float in_fParam, void* in_pListener, void* out_pWet, void* out_pDry, float* out_pfDist);

float g_fMinVolume;

struct SpeakerVolumes {
    float fFL;
    float fFR;
    float fC;
    float fLFE;
    float fRL;
    float fRR;
};

struct AuxSub {
    unsigned char pad00[0x8c];
    float fDryScale;
};

struct AuxNode {
    unsigned char pad00[0x80];
    AuxSub* pSub;
};

struct EntryObj {
    unsigned char pad00[0x0c];
    AuxNode* pAux;
};

struct ArrayEntry {
    EntryObj* pObj;
    unsigned char pad04[0x14];

    __forceinline AuxNode* GetAux() {
        return pObj ? pObj->pAux : 0;
    }
};

struct AudioVolumeData {
    unsigned char pad00[0x20];
    SpeakerVolumes dryNew;
    SpeakerVolumes dryPrev;
    SpeakerVolumes wetNew;
    SpeakerVolumes wetPrev;
    void* pListener;
    float fDistance;
};

struct AudioGainObj {
    unsigned char pad00[0x0c];
    ArrayEntry m_arr[2];
    unsigned char pad3c[0x06];
    unsigned short m_uIdx;
    unsigned char pad44[0x04];
    bool m_bHasPrev;
    unsigned char pad49[0x0b];
    SpeakerVolumes m_prevDry;
    SpeakerVolumes m_prevWet;
    float m_fVolumeDb;
    float m_fLfeDb;
    unsigned char pad8c[0x60];
    int m_eMode;

    void Audio_InterpolateGainCurve(bool in_bHasEnv, float in_fParam2, AudioVolumeData* in_pData, bool& out_rbSilent);
};

static __forceinline float AkMin(float a, float b) {
    return a < b ? a : b;
}

#define IS_SILENT(v) \
    ((v).fFL < g_fMinVolume && \
     (v).fFR < g_fMinVolume && \
     (v).fC < g_fMinVolume && \
     (v).fRL < g_fMinVolume && \
     (v).fRR < g_fMinVolume && \
     (v).fLFE < g_fMinVolume)

void AudioGainObj::Audio_InterpolateGainCurve(bool in_bHasEnv, float in_fParam2, AudioVolumeData* in_pData, bool& out_rbSilent) {
    if (m_eMode == 1) {
        in_pData->fDistance = 0.0f;
        float fVol = Audio_DbToLinear(m_fVolumeDb);
        float fLfe = Audio_DbToLinear(m_fLfeDb);

        if (in_bHasEnv) {
            in_pData->wetNew.fLFE = fLfe;
            in_pData->wetNew.fFR = in_pData->wetNew.fFL = fVol;
            in_pData->wetNew.fC = 0.0f;
            in_pData->wetNew.fRL = 0.0f;
            in_pData->wetNew.fRR = 0.0f;

            ArrayEntry* pEntry = &m_arr[m_uIdx];
            float fDry = pEntry->GetAux()->pSub->fDryScale;
            float fDryVol = fVol * fDry;
            in_pData->dryNew.fFL = fDryVol;
            in_pData->dryNew.fFR = fDryVol;
            in_pData->dryNew.fLFE = fLfe * fDry;
        } else {
            in_pData->dryNew.fLFE = fLfe;
            in_pData->dryNew.fFL = fVol;
            in_pData->dryNew.fFR = fVol;
        }

        in_pData->dryNew.fC = 0.0f;
        in_pData->dryNew.fRL = 0.0f;
        in_pData->dryNew.fRR = 0.0f;

        out_rbSilent = (fVol < g_fMinVolume && fLfe < g_fMinVolume);
    } else {
        Audio_ComputeNearestDistance(in_fParam2, in_pData->pListener, &in_pData->wetNew, &in_pData->dryNew, &in_pData->fDistance);

        float fVolDb = AkMin(m_fVolumeDb, 0.0f);
        float fLfeDb = AkMin(m_fLfeDb, 0.0f);

        if (in_bHasEnv) {
            in_pData->wetNew.fFL = Audio_DbToLinear(fVolDb + in_pData->wetNew.fFL);
            in_pData->wetNew.fFR = Audio_DbToLinear(fVolDb + in_pData->wetNew.fFR);
            in_pData->wetNew.fC = Audio_DbToLinear(fVolDb + in_pData->wetNew.fC);
            in_pData->wetNew.fRL = Audio_DbToLinear(fVolDb + in_pData->wetNew.fRL);
            in_pData->wetNew.fRR = Audio_DbToLinear(fVolDb + in_pData->wetNew.fRR);
            in_pData->wetNew.fLFE = Audio_DbToLinear(fLfeDb + in_pData->wetNew.fLFE);

            ArrayEntry* pEntry = &m_arr[m_uIdx];
            float fDry = pEntry->GetAux()->pSub->fDryScale;

            in_pData->dryNew.fFL = Audio_DbToLinear(fVolDb + in_pData->dryNew.fFL) * fDry;
            in_pData->dryNew.fFR = Audio_DbToLinear(fVolDb + in_pData->dryNew.fFR) * fDry;
            in_pData->dryNew.fC = Audio_DbToLinear(fVolDb + in_pData->dryNew.fC) * fDry;
            in_pData->dryNew.fRL = Audio_DbToLinear(fVolDb + in_pData->dryNew.fRL) * fDry;
            in_pData->dryNew.fRR = Audio_DbToLinear(fVolDb + in_pData->dryNew.fRR) * fDry;
            in_pData->dryNew.fLFE = Audio_DbToLinear(fLfeDb + in_pData->dryNew.fLFE) * fDry;

            out_rbSilent = IS_SILENT(in_pData->wetNew);
        } else {
            in_pData->dryNew.fFL = Audio_DbToLinear(fVolDb + in_pData->dryNew.fFL);
            in_pData->dryNew.fFR = Audio_DbToLinear(fVolDb + in_pData->dryNew.fFR);
            in_pData->dryNew.fC = Audio_DbToLinear(fVolDb + in_pData->dryNew.fC);
            in_pData->dryNew.fRL = Audio_DbToLinear(fVolDb + in_pData->dryNew.fRL);
            in_pData->dryNew.fRR = Audio_DbToLinear(fVolDb + in_pData->dryNew.fRR);
            in_pData->dryNew.fLFE = Audio_DbToLinear(fLfeDb + in_pData->dryNew.fLFE);

            out_rbSilent = true;
        }

        out_rbSilent = out_rbSilent && IS_SILENT(in_pData->dryNew);
    }

    if (!m_bHasPrev) {
        in_pData->dryPrev = in_pData->dryNew;
        in_pData->wetPrev = in_pData->wetNew;
    } else {
        in_pData->dryPrev = m_prevDry;
        in_pData->wetPrev = m_prevWet;
    }

    m_prevDry = in_pData->dryNew;
    m_prevWet = in_pData->wetNew;
}
