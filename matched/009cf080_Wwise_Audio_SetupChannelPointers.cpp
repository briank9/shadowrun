// STATUS: MATCH
// FUNCTION: 0x009cf080
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Runs the sound effect of a mixer bus over its mixed samples, measures the time for that, and hands the result out.
// NAME: Wwise::Bus_GetBuffer

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef unsigned short AkUInt16;
typedef unsigned char AkUInt8;

struct AkAudioBufDesc {
    float** ppChannels;
    AkUInt32 uMaxFrames;
    AkUInt32 uValidFrames;
};

struct IAudioFX {
    virtual void v0() = 0;
    virtual void Reset() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual AkInt32 Execute(AkAudioBufDesc* pBuf, AkUInt32 uZero, bool bFirst) = 0;
};

struct BusMgr {
    float GetBusVol(AkInt32 id);
};

extern BusMgr* g_pBusMgr;

extern "C" void __cdecl Timer_Start(void* pPerf);
extern "C" void __cdecl Timer_Stop(void* pPerf);
extern "C" void __cdecl Grid_ZeroCells(void* pBuf);

struct BufHeader {
    float* pData;
    AkUInt16 uNumChannels;
    AkUInt16 uValidFrames;
    AkUInt16 uMaxFrames;
    AkUInt16 uPad;
    AkUInt32 u10;
    AkUInt32 u14;
    AkUInt32 u18;
    AkUInt32 u1c;
    AkUInt32 u20;
};

struct OutPacket {
    BufHeader hdr;
    float vol[6];      // +0x20..+0x34 (8..13)
    float prevVol[6];  // +0x38..+0x4c (14..19)
};

struct AudioNode {
    AkUInt32 m_00;
    AkInt32 m_eState;       // +0x04
    AkUInt8 pad0[0x1c];
    BufHeader m_buf;        // +0x24..+0x44
    AkUInt32 m_44;
    IAudioFX* m_pFX;        // +0x48
    float m_fPrevBusVol;    // +0x4c
    float m_fPrevVol;       // +0x50
    float m_fNextVol;       // +0x54
    float m_fPrevLfe;       // +0x58
    float m_fNextLfe;       // +0x5c
    void* m_pPerf;          // +0x60
    AkUInt8 pad1[3];
    bool m_bBypass;         // +0x67
    bool m_bLastBypass;     // +0x68
    AkUInt8 pad2[7];
    AkInt32 m_iBusId;       // +0x70

    AkInt32 Audio_SetupChannelPointers(OutPacket* pOut);
};

AkInt32 AudioNode::Audio_SetupChannelPointers(OutPacket* pOut) {
    AkInt32 eResult = (m_eState == 1) ? 0x2d : 0x11;

    if (m_pFX != 0 && m_eState == 1) {
        if (!m_bBypass) {
            bool bFirst = (m_buf.uValidFrames == 0);
            AkAudioBufDesc desc;
            desc.uValidFrames = m_buf.uValidFrames;
            desc.uMaxFrames = m_buf.uMaxFrames;
            float* apChannels[8];

            switch (m_buf.uNumChannels) {
            case 1:
                apChannels[0] = m_buf.pData;
                apChannels[1] = 0;
                apChannels[2] = 0;
                apChannels[3] = 0;
                apChannels[4] = 0;
                apChannels[5] = 0;
                apChannels[6] = 0;
                apChannels[7] = 0;
                break;
            case 2:
                apChannels[0] = m_buf.pData;
                apChannels[1] = apChannels[0] + desc.uMaxFrames;
                apChannels[2] = 0;
                apChannels[3] = 0;
                apChannels[4] = 0;
                apChannels[5] = 0;
                apChannels[6] = 0;
                apChannels[7] = 0;
                break;
            case 6:
                apChannels[0] = m_buf.pData;
                apChannels[1] = apChannels[0] + desc.uMaxFrames;
                apChannels[2] = apChannels[1] + desc.uMaxFrames;
                apChannels[3] = apChannels[2] + desc.uMaxFrames;
                apChannels[4] = apChannels[3] + desc.uMaxFrames;
                apChannels[5] = apChannels[4] + desc.uMaxFrames;
                apChannels[6] = 0;
                apChannels[7] = 0;
                break;
            case 8:
                apChannels[0] = m_buf.pData;
                apChannels[1] = apChannels[0] + desc.uMaxFrames;
                apChannels[2] = apChannels[1] + desc.uMaxFrames;
                apChannels[3] = apChannels[2] + desc.uMaxFrames;
                apChannels[4] = apChannels[3] + desc.uMaxFrames;
                apChannels[5] = apChannels[4] + desc.uMaxFrames;
                apChannels[6] = apChannels[5] + desc.uMaxFrames;
                apChannels[7] = apChannels[6] + desc.uMaxFrames;
                break;
            }

            desc.ppChannels = apChannels;
            Timer_Start(m_pPerf);
            eResult = m_pFX->Execute(&desc, 0, bFirst);
            Timer_Stop(m_pPerf);

            m_buf.uValidFrames = (AkUInt16)desc.uValidFrames;
            if (bFirst && m_buf.uValidFrames < m_buf.uMaxFrames) {
                Grid_ZeroCells(&m_buf);
                m_buf.uValidFrames = m_buf.uMaxFrames;
            }
            if (eResult == 0x11) {
                m_eState = 5;
            }
        } else if (!m_bLastBypass) {
            m_pFX->Reset();
        }
        m_bLastBypass = m_bBypass;
    }

    pOut->hdr = m_buf;

    float fBusVol;
    if (m_iBusId != -1) {
        fBusVol = g_pBusMgr->GetBusVol(m_iBusId);
    } else {
        fBusVol = 1.0f;
    }

    float fVol = fBusVol * m_fNextVol;
    fVol = fVol < 1.0f ? fVol : 1.0f;
    pOut->vol[0] = fVol;
    pOut->vol[1] = fVol;
    pOut->vol[2] = fVol;
    pOut->vol[4] = fVol;
    pOut->vol[5] = fVol;

    float fPrevVol = m_fPrevBusVol * m_fPrevVol;
    fPrevVol = fPrevVol < 1.0f ? fPrevVol : 1.0f;
    pOut->prevVol[0] = fPrevVol;
    pOut->prevVol[1] = fPrevVol;
    pOut->prevVol[2] = fPrevVol;
    pOut->prevVol[4] = fPrevVol;
    pOut->prevVol[5] = fPrevVol;

    float fLfe = fBusVol * m_fNextLfe;
    fLfe = fLfe < 1.0f ? fLfe : 1.0f;
    pOut->vol[3] = fLfe;

    float fPrevLfe = m_fPrevLfe * m_fPrevBusVol;
    fPrevLfe = fPrevLfe < 1.0f ? fPrevLfe : 1.0f;
    pOut->prevVol[3] = fPrevLfe;

    m_fPrevBusVol = fBusVol;
    m_fPrevVol = m_fNextVol;
    m_fPrevLfe = m_fNextLfe;

    return eResult;
}
