// STATUS: MATCH
// FUNCTION: 0x009d59e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a compressed sound (ADPCM) that lies in memory: reads its header, prepares the decoder and works out where the sound and its loop begin and end.
// NAME: Wwise::SourceMemADPCM_Start

typedef unsigned __int64 u64;

struct ADPCMFmt {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned int nSamplesPerSec;
    unsigned int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
    unsigned short wSamplesPerBlock;
};

struct AkAudioFormat {
    unsigned int uSampleRate;
    unsigned int uBits;
    void SetAll(unsigned int rate, unsigned int mask, unsigned int bits, unsigned int blockAlign,
                unsigned int type, unsigned int interleave, unsigned int endian);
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

    int SetFormat(AkAudioFormat* in_pFmt);
};

int __cdecl Wav_ParseRiffChunks(
    void* pData, unsigned int uSize, void* pFmt, unsigned int uFmtSize,
    void* p14, void* p1c, unsigned int* puLoopStart, unsigned int* puLoopEnd,
    unsigned int* puDataSize, unsigned int* puDataOffset, void* pZero);

void __cdecl Cmd_QueueAndSignal(unsigned int in_uCode);

struct ADPCMCodec {
    bool Init(ADPCMFmt* fmt);
};

struct SrcMemADPCM {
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
    unsigned short m_uSamplesPerBlock38;
    unsigned short m_uBlockAlign3a;
    ADPCMCodec m_codec;

    int StartStream();
};

int SrcMemADPCM::StartStream() {
    void* pData = m_pCtx->pData;
    unsigned int uSize = m_pCtx->uDataSize;
    int eRes;

    if (pData != 0) {
        ADPCMFmt fmt;
        unsigned int uLoopStart;
        unsigned int uLoopEnd;

        if (Wav_ParseRiffChunks(
            pData, uSize, &fmt, sizeof(ADPCMFmt),
            m_a14, m_a1c, &uLoopStart, &uLoopEnd,
            &m_uDataSize30, &m_uDataOffset34, 0) == 1 && m_codec.Init(&fmt)) {
            AkAudioFormat akFmt;
            akFmt.SetAll(fmt.nSamplesPerSec, fmt.nChannels, 16, fmt.nChannels * 2, 0, 0, 0);

            eRes = m_pCtx->SetFormat(&akFmt);
            m_uSamplesPerBlock38 = fmt.wSamplesPerBlock;
            m_uBlockAlign3a = fmt.nBlockAlign;
            m_uLoopStart28 = m_uDataOffset34 + uLoopStart / m_uSamplesPerBlock38 * m_uBlockAlign3a;
            if (uLoopEnd == 0 || m_pCtx->uLoopCount == 1) {
                m_uLoopEnd2c = m_uDataOffset34 + m_uDataSize30;
            } else {
                m_uLoopEnd2c = m_uDataOffset34 + (uLoopEnd + 1) / m_uSamplesPerBlock38 * m_uBlockAlign3a;
            }
            if (m_uLoopEnd2c < m_uLoopStart28 || m_uLoopStart28 > uSize || m_uLoopEnd2c > uSize
                || uSize != m_uDataOffset34 + m_uDataSize30) {
                Cmd_QueueAndSignal(0x3f4);
                eRes = 2;
            }
        } else {
            Cmd_QueueAndSignal(0x3f4);
            eRes = 7;
        }
    } else {
        eRes = 2;
    }

    u64 a = m_pCtx->GetSeekPos(); unsigned uSample = (unsigned)(a * m_pCtx->pFormat->uSampleRate / 48000 / m_uSamplesPerBlock38);
    m_uCurPos24 = m_uDataOffset34 + uSample * m_uBlockAlign3a;
    m_uLoopCnt20 = m_pCtx->uLoopCount;
    return eRes;
}
