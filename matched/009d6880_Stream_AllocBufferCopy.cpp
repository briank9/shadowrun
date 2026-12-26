// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives out the next samples of an ADPCM sound from a file: gets a new piece of the stream when needed, unpacks its blocks (also one that lies across two pieces), and handles loops and the end.
// NAME: Wwise::SourceStreamADPCM_GetBuffer
// FUNCTION: 0x009d6880

#include <stddef.h>
#include <string.h>

namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

extern long g_LEngineDefaultPoolId;

struct StreamHeuristics {
    unsigned char pad00[0x10];
    unsigned char b10;
    unsigned char pad11[3];
};

struct IAutoStream {
    virtual void vf00();
    virtual void vf04();
    virtual void GetHeuristics(StreamHeuristics& out_h);
    virtual void SetHeuristics(const StreamHeuristics& in_h);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual int GetBuffer(void** out_ppBuf, unsigned long& out_uSize, bool in_bWait);
    virtual void ReleaseBuffer();
};

struct FormatInfo {
    unsigned long uSampleRate;
    unsigned long uChannelMask : 4;
    unsigned long uPadBits : 6;
    unsigned long uBlockAlign : 5;
};

struct SoundParams {
    unsigned char pad00[0x20];
    FormatInfo fmt;
};

struct PBI {
    unsigned char pad00[0x64];
    SoundParams* pParams;
    unsigned char pad68[0x48];
    unsigned char bPriority;
};

struct Decoder {
    void Decode(void* pIn, void* pOut, unsigned long uBlocks);
};

struct OutAudioBuf {
    void* pData;
    unsigned short uChannelMask;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
    unsigned short u0a;
    unsigned long u0c;
    unsigned long uPos;
    unsigned long u14;
    unsigned long uLoopEnd;
    unsigned long uSampleRate;
};

struct SrcFileADPCM {
    unsigned char pad00[0x0c];
    PBI* m_pCtx;
    unsigned long u10;
    unsigned long u14;
    unsigned long u18;
    unsigned long u1c;
    unsigned char pad20[3];
    unsigned char m_bHasPos;
    IAutoStream* m_pStream;
    unsigned long m_uLoopEndBytes;
    unsigned long u2c;
    void* m_pStreamBuf;
    unsigned char* m_pNextAddress;
    unsigned long m_ulSizeLeft;
    unsigned char m_bIsLastStmBuffer;
    unsigned char pad3d[7];
    unsigned long m_uCurSample;
    unsigned char pad48[0x0c];
    unsigned short m_uSamplesPerBlock;
    unsigned short m_uBlockAlign;
    Decoder m_decoder;
    unsigned char pad58[0x1c];
    void* m_pOutBuffer;
    unsigned char m_byInputBlock[0x48];
    unsigned short m_uInputBlockSize;

    int ProcessFirstBuffer();
    void SubmitMarkers(unsigned long a, unsigned long b, PBI* pCtx, OutAudioBuf* pBuf, unsigned long uPos);
    int Stream_AllocBufferCopy(OutAudioBuf* pBuf);
};

int SrcFileADPCM::Stream_AllocBufferCopy(OutAudioBuf* pBuf) {
    int eRes = 0x2d;

    if (m_ulSizeLeft == 0 && !m_bIsLastStmBuffer) {
        StreamHeuristics h;
        m_pStream->GetHeuristics(h);
        h.b10 = m_pCtx->bPriority;
        m_pStream->SetHeuristics(h);

        int eStmRes = m_pStream->GetBuffer(&m_pStreamBuf, m_ulSizeLeft, false);
        if (eStmRes == 0x2e) {
            return eStmRes;
        }
        if (eStmRes == 2) {
            return 2;
        }
        if (m_ulSizeLeft != 0) {
            if (ProcessFirstBuffer() != 1) {
                return 2;
            }
        } else if (!m_bIsLastStmBuffer) {
            return 2;
        }
    }

    FormatInfo* pFmt = &m_pCtx->pParams->fmt;
    unsigned long uBlockBytes = pFmt->uBlockAlign;
    pBuf->uChannelMask = (unsigned short)pFmt->uChannelMask;

    if (m_bIsLastStmBuffer) {
        if ((m_ulSizeLeft / m_uBlockAlign) * m_uSamplesPerBlock <= pBuf->uMaxFrames) {
            eRes = 0x11;
        }
    }

    if (m_ulSizeLeft == 0) {
        pBuf->uValidFrames = 0;
        return 0x11;
    }

    m_pOutBuffer = AK::MemoryMgr::Malloc(g_LEngineDefaultPoolId, pBuf->uMaxFrames * uBlockBytes);
    if (m_pOutBuffer == NULL) {
        return 0x34;
    }

    unsigned char* pOut = (unsigned char*)m_pOutBuffer;
    unsigned long uOutBlockBytes = m_uSamplesPerBlock * uBlockBytes;

    if (m_uInputBlockSize != 0) {
        unsigned long uNeed = m_uBlockAlign - m_uInputBlockSize;
        memcpy(m_byInputBlock + m_uInputBlockSize, m_pNextAddress, uNeed);
        m_decoder.Decode(m_byInputBlock, pOut, 1);

        m_ulSizeLeft -= (m_uBlockAlign - m_uInputBlockSize);
        m_pNextAddress += (m_uBlockAlign - m_uInputBlockSize);
        pOut += uOutBlockBytes;
        m_uInputBlockSize = 0;
        pBuf->uMaxFrames -= m_uSamplesPerBlock;
    }

    unsigned long uBlocksIn = m_ulSizeLeft / m_uBlockAlign;
    unsigned long uBlocksOut = (int)pBuf->uMaxFrames / (int)m_uSamplesPerBlock;
    unsigned long uBlocks = (uBlocksIn < uBlocksOut) ? uBlocksIn : uBlocksOut;

    m_decoder.Decode(m_pNextAddress, pOut, uBlocks);

    unsigned long uValid = ((unsigned long)(pOut - (unsigned char*)m_pOutBuffer) + uBlocks * uOutBlockBytes) / uBlockBytes;
    pBuf->uValidFrames = (unsigned short)uValid;
    pBuf->uMaxFrames = (unsigned short)uValid;
    pBuf->pData = m_pOutBuffer;

    unsigned long uUsed = uBlocks * m_uBlockAlign;
    m_ulSizeLeft -= uUsed;
    m_pNextAddress += uUsed;

    if (pBuf->uValidFrames == 0) {
        eRes = 0x2e;
    }

    if (m_ulSizeLeft < m_uBlockAlign) {
        m_uInputBlockSize = (unsigned short)m_ulSizeLeft;
        memcpy(m_byInputBlock, m_pNextAddress, m_uInputBlockSize);
        m_pNextAddress += m_uInputBlockSize;
        m_ulSizeLeft = 0;
        m_pStream->ReleaseBuffer();
    }

    unsigned long uPos = (m_uCurSample * m_uSamplesPerBlock) / m_uBlockAlign;
    SubmitMarkers(u14, u1c, m_pCtx, pBuf, uPos);

    if (m_bHasPos) {
        pBuf->uSampleRate = pFmt->uSampleRate;
        pBuf->uPos = uPos;
        pBuf->uLoopEnd = (m_uLoopEndBytes * m_uSamplesPerBlock) / m_uBlockAlign;
    }

    m_uCurSample += ((int)pBuf->uValidFrames * (int)m_uBlockAlign) / (int)m_uSamplesPerBlock;
    return eRes;
}
