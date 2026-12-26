// STATUS: MATCH
// FUNCTION: 0x009d54e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a plain sound (PCM) that lies in memory: reads its header and works out where the sound and its loop begin and end.
// NAME: Wwise::SourceMemPCM_Start

struct WaveFmt {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned int nSamplesPerSec;
    unsigned int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
};

struct AkAudioFormat {
    unsigned int uSampleRate;
    unsigned int uBits;

    void SetAll(unsigned int in_uSampleRate, unsigned int in_uChannelMask, unsigned int in_uBitsPerSample, unsigned int in_uBlockAlign) {
        uSampleRate = in_uSampleRate;
        uBits = (((in_uBlockAlign & 0x1f) << 6) | (in_uBitsPerSample & 0x3f)) << 4 | (in_uChannelMask & 0xf);
    }
};

struct FormatHolder {
    unsigned char pad00[0x20];
    unsigned int uSampleRate;
};

struct CtxObj {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual unsigned int GetSeekPos();

    unsigned char pad04[0x60];
    FormatHolder* pFormat;
    unsigned char pad68[0x64];
    unsigned short uLoopCount;
    unsigned char padce[0x0e];
    void* pData;
    unsigned int uDataSize;

    int Wrap_CallSetPair20(AkAudioFormat* in_pFmt);
};

extern int __cdecl Wav_ParseRiffChunks(
    void* pData, unsigned int uSize, WaveFmt* pFmt, unsigned int uFmtSize,
    void* p14, void* p1c, unsigned int* puLoopStart, unsigned int* puLoopEnd,
    unsigned int* puDataSize, unsigned int* puDataOffset, void* pZero);

extern void __cdecl Cmd_QueueAndSignal(unsigned int in_uCode);

struct SrcMem {
    unsigned char pad00[0x0c];
    CtxObj* m_pCtx;
    unsigned int m_u10;
    unsigned char m_a14[8];
    unsigned char m_a1c[4];
    unsigned short m_uLoopCnt20;
    unsigned short pad22;
    unsigned int m_uCurPos24;
    unsigned int m_uLoopStart28;
    unsigned int m_uLoopEnd2c;
    unsigned int m_uDataSize30;
    unsigned int m_uDataOffset34;
    unsigned short m_uBlockAlign38;

    int Audio_ConfigureSampleCursor();
};


int SrcMem::Audio_ConfigureSampleCursor() {
    void* pData = m_pCtx->pData;
    unsigned int uSize = m_pCtx->uDataSize;
    int eRes;

    if (pData != 0) {
        WaveFmt fmt;
        unsigned int uLoopStart;
        unsigned int uLoopEnd;

        eRes = Wav_ParseRiffChunks(
            pData, uSize, &fmt, sizeof(WaveFmt),
            m_a14, m_a1c, &uLoopStart, &uLoopEnd,
            &m_uDataSize30, &m_uDataOffset34, 0);

        if (eRes != 1) {
            Cmd_QueueAndSignal(0x3f4);
        } else {
            AkAudioFormat akFmt;
            akFmt.SetAll(fmt.nSamplesPerSec, fmt.nChannels, fmt.wBitsPerSample, fmt.nBlockAlign);

            eRes = m_pCtx->Wrap_CallSetPair20(&akFmt);
            m_uBlockAlign38 = fmt.nBlockAlign;
            m_uLoopStart28 = m_uDataOffset34 + uLoopStart * fmt.nBlockAlign;
            if (uLoopEnd == 0 || m_pCtx->uLoopCount == 1) {
                m_uLoopEnd2c = m_uDataOffset34 + m_uDataSize30;
            } else {
                m_uLoopEnd2c = m_uDataOffset34 + (uLoopEnd + 1) * fmt.nBlockAlign;
            }
            if (m_uLoopEnd2c < m_uLoopStart28 || m_uLoopStart28 > uSize || m_uLoopEnd2c > uSize) {
                Cmd_QueueAndSignal(0x3f4);
                return 2;
            }
        }
    } else {
        eRes = 2;
    }

    unsigned __int64 a = m_pCtx->GetSeekPos();
    unsigned uSample = (unsigned)(a * m_pCtx->pFormat->uSampleRate / 48000);
    m_uCurPos24 = m_uDataOffset34 + uSample * m_uBlockAlign38;
    m_uLoopCnt20 = m_pCtx->uLoopCount;
    return eRes;
}
