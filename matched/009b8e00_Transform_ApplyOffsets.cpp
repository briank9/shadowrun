// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Collects the volume, LFE volume, pitch and low-pass values that count for a sound: own values, random parts, sound states, game parameters, fades and layers, then those of the objects and buses above.
// NAME: Wwise::Node_GetAudioParameters
// FUNCTION: 0x009b8e00

#include <stddef.h>

struct SoundParams {
    float Volume;
    float LFE;
    long Pitch;
    float LPF;
};

struct RangedModifiers {
    float Volume;
    float LFE;
    long Pitch;
    float LPF;
};

struct State {
    int VolumeMeaning();
    int PitchMeaning();
    int LPFMeaning();
    int LFEMeaning();
};

struct StateChunk {
    unsigned long u00;
    float Volume;
    float LFE;
    long Pitch;
    float LPF;
};

struct SIS {
    unsigned char pad00[0x24];
    float Volume;
    float LFE;
    float LPF;
    long Pitch;
    unsigned char uMute;
};

struct SISPair {
    void* pKey;
    SIS* pVal;
};

struct MutedKey {
    void* pNode;
    unsigned long bIsGlobal : 1;
    unsigned long bIsBus : 1;
};

struct MutedMap {
    void Set(MutedKey key, unsigned char uMute);
};

struct RangedParamFloat {
    float fMin;
    float fMax;
};

struct RangedParamLong {
    long lMin;
    long lMax;
};

struct RangedParams {
    unsigned long u00;
    RangedParamFloat Volume;
    RangedParamFloat LFE;
    RangedParamLong Pitch;
    RangedParamFloat LPF;
};

extern float __cdecl GetRandomFloat(RangedParamFloat* pRange);
extern long __cdecl GetRandomLong(RangedParamLong* pRange);

struct RTPCMgr {
    float GetRTPCConvertedValue(void* pNode, unsigned long eParam, void* pGameObj);
};

extern RTPCMgr* g_pRTPCMgr;

struct ParamNode;

struct Layer {
    void GetAudioParameters(ParamNode* pNode, SoundParams* io_Parameters, unsigned long in_ulParamSelect, MutedMap* io_rMutedMap, void* in_pGameObjToken);
};

struct ParamNodeBase {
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual int GetAudioParameters(
        SoundParams* io_Parameters,
        unsigned long in_ulParamSelect,
        MutedMap* io_rMutedMap,
        void* in_pGameObjToken,
        bool in_bIncludeRange,
        RangedModifiers* io_rRanges,
        bool in_bDoBusCheck
    );
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual State* GetStateNode();
};

struct ParamNode : public ParamNodeBase {
    unsigned char pad04[0x0c];
    ParamNodeBase* m_pParent;
    ParamNodeBase* m_pBusOutputNode;
    unsigned char pad18[0x08];
    StateChunk* m_pStateChunk;
    unsigned char pad24[0x20];
    SIS* m_pGlobalSIS;
    unsigned char pad48[0x08];
    short m_sVolume;
    short m_sLFE;
    short m_sPitch;
    unsigned char m_uLPF;
    unsigned char pad57[5];
    unsigned char m_bFlags;
    unsigned char pad5d[3];
    unsigned char m_bRTPCFlags;
    unsigned char pad61[0x13];
    SISPair* m_pSISBegin;
    SISPair* m_pSISEnd;
    unsigned char pad7c[4];
    RangedParams* m_pRangedParams;
    unsigned char pad84[0x14];
    Layer** m_pLayersBegin;
    Layer** m_pLayersEnd;

    int Transform_ApplyOffsets(
        SoundParams* io_Parameters,
        unsigned long in_ulParamSelect,
        MutedMap* io_rMutedMap,
        void* in_pGameObjToken,
        bool in_bIncludeRange,
        RangedModifiers* io_rRanges,
        bool in_bDoBusCheck
    );
};

int ParamNode::Transform_ApplyOffsets(
    SoundParams* io_Parameters,
    unsigned long in_ulParamSelect,
    MutedMap* io_rMutedMap,
    void* in_pGameObjToken,
    bool in_bIncludeRange,
    RangedModifiers* io_rRanges,
    bool in_bDoBusCheck
) {
    unsigned long ulOrigParamSelect = in_ulParamSelect;

    if ((m_bFlags & 0x10) && m_pStateChunk != NULL) {
        State* pState = GetStateNode();
        if (pState != NULL) {
            if (in_ulParamSelect & 1) {
                if (pState->VolumeMeaning() == 1) {
                    in_ulParamSelect &= ~1;
                }
                io_Parameters->Volume += m_pStateChunk->Volume;
            }
            if (in_ulParamSelect & 4) {
                if (pState->PitchMeaning() == 1) {
                    in_ulParamSelect &= ~4;
                }
                io_Parameters->Pitch += m_pStateChunk->Pitch;
            }
            if (in_ulParamSelect & 0x2000) {
                if (pState->LPFMeaning() == 1) {
                    in_ulParamSelect &= ~0x2000;
                }
                io_Parameters->LPF += m_pStateChunk->LPF;
            }
            if (in_ulParamSelect & 0x4000) {
                if (pState->LFEMeaning() == 1) {
                    in_ulParamSelect &= ~0x4000;
                }
                io_Parameters->LFE += m_pStateChunk->LFE;
            }
        } else {
            if (in_ulParamSelect & 1) {
                io_Parameters->Volume += m_pStateChunk->Volume;
            }
            if (in_ulParamSelect & 4) {
                io_Parameters->Pitch += m_pStateChunk->Pitch;
            }
            if (in_ulParamSelect & 0x2000) {
                io_Parameters->LPF += m_pStateChunk->LPF;
            }
            if (in_ulParamSelect & 0x4000) {
                io_Parameters->LFE += m_pStateChunk->LFE;
            }
        }
    }

    if (in_ulParamSelect & 1) {
        io_Parameters->Volume += (float)m_sVolume * 0.1f;
        if (m_bRTPCFlags & 1) {
            io_Parameters->Volume += g_pRTPCMgr->GetRTPCConvertedValue(this, 0, in_pGameObjToken);
        }
    }
    if (in_ulParamSelect & 4) {
        io_Parameters->Pitch += m_sPitch;
        if (m_bRTPCFlags & 4) {
            io_Parameters->Pitch += (long)g_pRTPCMgr->GetRTPCConvertedValue(this, 2, in_pGameObjToken);
        }
    }
    if (in_ulParamSelect & 0x2000) {
        io_Parameters->LPF += (float)m_uLPF;
        if (m_bRTPCFlags & 8) {
            io_Parameters->LPF += g_pRTPCMgr->GetRTPCConvertedValue(this, 3, in_pGameObjToken);
        }
    }
    if (in_ulParamSelect & 0x4000) {
        io_Parameters->LFE += (float)m_sLFE * 0.1f;
        if (m_bRTPCFlags & 2) {
            io_Parameters->LFE += g_pRTPCMgr->GetRTPCConvertedValue(this, 1, in_pGameObjToken);
        }
    }

    if (m_pGlobalSIS != NULL) {
        io_Parameters->Volume += m_pGlobalSIS->Volume;
        io_Parameters->LFE += m_pGlobalSIS->LFE;
        io_Parameters->LPF += m_pGlobalSIS->LPF;
        io_Parameters->Pitch += m_pGlobalSIS->Pitch;
        if (m_pGlobalSIS->uMute != 0xff) {
            MutedKey key;
            key.pNode = this;
            key.bIsGlobal = 1;
            key.bIsBus = 0;
            io_rMutedMap->Set(key, m_pGlobalSIS->uMute);
        }
    }

    SISPair* pIt = m_pSISBegin;
    while (pIt != m_pSISEnd) {
        if (pIt->pKey == in_pGameObjToken) {
            break;
        }
        ++pIt;
    }
    if (pIt != m_pSISEnd) {
        SIS** ppSIS = &pIt->pVal;
        if (ppSIS != NULL) {
            SIS* pSIS = *ppSIS;
            io_Parameters->Volume += pSIS->Volume;
            io_Parameters->LFE += pSIS->LFE;
            io_Parameters->LPF += pSIS->LPF;
            io_Parameters->Pitch += pSIS->Pitch;
            if (pSIS->uMute != 0xff) {
                MutedKey key;
                key.pNode = this;
                key.bIsGlobal = 0;
                key.bIsBus = 0;
                io_rMutedMap->Set(key, pSIS->uMute);
            }
        }
    }

    if (in_bIncludeRange && m_pRangedParams != NULL) {
        io_rRanges->LFE += GetRandomFloat(&m_pRangedParams->LFE);
        io_rRanges->Pitch += GetRandomLong(&m_pRangedParams->Pitch);
        io_rRanges->LPF += GetRandomFloat(&m_pRangedParams->LPF);
        io_rRanges->Volume += GetRandomFloat(&m_pRangedParams->Volume);
    }

    if (in_bDoBusCheck && m_pBusOutputNode != NULL) {
        if (m_pParent != NULL) {
            m_pParent->GetAudioParameters(io_Parameters, ulOrigParamSelect, io_rMutedMap, in_pGameObjToken, in_bIncludeRange, io_rRanges, false);
        }
        m_pBusOutputNode->GetAudioParameters(io_Parameters, ulOrigParamSelect, io_rMutedMap, in_pGameObjToken, in_bIncludeRange, io_rRanges, false);
    } else if (m_pParent != NULL) {
        m_pParent->GetAudioParameters(io_Parameters, ulOrigParamSelect, io_rMutedMap, in_pGameObjToken, in_bIncludeRange, io_rRanges, in_bDoBusCheck);
    }

    Layer** pEnd = m_pLayersEnd;
    for (Layer** pLayer = m_pLayersBegin; pLayer != pEnd; ++pLayer) {
        (*pLayer)->GetAudioParameters(this, io_Parameters, ulOrigParamSelect, io_rMutedMap, in_pGameObjToken);
    }

    return 1;
}
