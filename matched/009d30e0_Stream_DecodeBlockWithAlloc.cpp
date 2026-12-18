// FUNCTION: 009d30e0
// FLAGS: /O2 /Gy
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

extern long g_streamPoolId; // 0x1106f94
extern void __cdecl Timer_GetTicks(unsigned long uTimer);
extern void __cdecl Perf_AccumulateTimer(unsigned long uTimer);

struct StreamBuf {
    void* m_pData;
    unsigned short m_uChannels;
    unsigned short m_uValidFrames;
    unsigned short m_uMaxFrames;
    unsigned short padA;
};

struct ISource {
    virtual void V0();
    virtual int GetBuffer(StreamBuf* pBuf);
};

struct IDecoder {
    virtual void V0();
    virtual void Reset();
    virtual void V8();
    virtual void Vc();
    virtual int Decode(void* pDesc, int bArg, unsigned long uEof);
};

struct StreamDesc {
    void* m_pPtrs;
    unsigned long m_uMaxFrames;
    unsigned long m_uValidFrames;
};

struct StreamOwner {
    unsigned char pad0[0xb4];
    StreamDesc m_desc;
    unsigned char m_bBypass;
};

struct StreamNode {
    unsigned char pad0[8];
    ISource* m_pSrc;
    StreamOwner* m_pOwner;
    IDecoder* m_pDec;
    unsigned char pad14[4];
    unsigned char m_bEof;
    unsigned char m_bBypassed;
    unsigned char pad1a[2];
    void* m_pAlloc;
    unsigned short m_uChannels;
    unsigned short m_uValidFrames;
    unsigned short m_uMaxFrames;
    unsigned char pad26[0x16];
    unsigned short m_uCfgChannels;
    unsigned char pad3e[2];
    unsigned long m_uTimer;

    int Stream_DecodeBlockWithAlloc(StreamBuf* pBuf);
};

int StreamNode::Stream_DecodeBlockWithAlloc(StreamBuf* pBuf) {
    int eRes = 0x11;
    if (!m_bEof) {
        eRes = m_pSrc->GetBuffer(pBuf);
        if (eRes == 0x11) {
            m_bEof = 1;
        }
    }

    StreamDesc desc = m_pOwner->m_desc;
    if (m_pOwner->m_bBypass) {
        if (!m_bBypassed) {
            m_pDec->Reset();
        }
        m_bBypassed = 1;
        return eRes;
    }

    m_bBypassed = 0;
    if (eRes == 0x2d || eRes == 0x11) {
        if (!pBuf->m_pData) {
            m_uChannels = m_uCfgChannels;
            m_uMaxFrames = pBuf->m_uMaxFrames;
            m_uValidFrames = 0;
            void* pMem = AK::MemoryMgr::Malloc(g_streamPoolId, (unsigned long)m_uCfgChannels * (unsigned long)pBuf->m_uMaxFrames * 4);
            m_pAlloc = pMem;
            if (!pMem) {
                return 0x34;
            }
            pBuf->m_pData = pMem;
            pBuf->m_uChannels = m_uChannels;
            pBuf->m_uValidFrames = 0;
        }

        void* ppChans[2];
        ppChans[0] = pBuf->m_pData;
        desc.m_uValidFrames = pBuf->m_uValidFrames;
        desc.m_uMaxFrames = pBuf->m_uMaxFrames;
        if (pBuf->m_uChannels == 1) {
            ppChans[1] = 0;
        } else {
            ppChans[1] = (unsigned char*)ppChans[0] + desc.m_uMaxFrames * 4;
        }
        desc.m_pPtrs = ppChans;

        Timer_GetTicks(m_uTimer);
        eRes = m_pDec->Decode(&desc, 0, m_bEof);
        Perf_AccumulateTimer(m_uTimer);
        pBuf->m_uValidFrames = (unsigned short)desc.m_uValidFrames;
    }

    return eRes;
}
