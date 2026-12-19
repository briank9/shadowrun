// STATUS: 98.7%
// FUNCTION: 0x009d6c40
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct WaveFmtEx {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned int nSamplesPerSec;
    unsigned int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
    unsigned short wSamplesPerBlock;
};

struct AkHeuristics {
    float fThroughput;
    unsigned int uLoopStart;
    unsigned int uLoopEnd;
    unsigned int uPriority;
    unsigned char bPriority;
};

struct StreamObj {
    virtual void V0();
    virtual void V1();
    virtual void GetHeuristics(AkHeuristics* out_pHeuristics);
    virtual void SetHeuristics(AkHeuristics* in_pHeuristics);
};

struct AkAudioFormat {
    unsigned int uSampleRate;
    unsigned int uBits;
};

struct CtxObj {
    unsigned char pad00[0xb0];
    unsigned char m_uPriorityB0;

    int Wrap_CallSetPair20(AkAudioFormat* in_pFmt);
};

struct ParserObj {
    bool Chunk_ParseHeader(WaveFmtEx* in_pFmt);
};

extern int __cdecl Wav_ParseRiffChunks(
    void* pData, unsigned int uSize, WaveFmtEx* pFmt, unsigned int uFmtSize,
    void* p14, void* p1c, unsigned int* puLoopStart, unsigned int* puLoopEnd,
    unsigned int* puDataSize, unsigned int* puDataOffset, void* pZero);

extern void __cdecl Cmd_QueueAndSignal(unsigned int in_uCode);

struct SrcStream {
    unsigned char pad00[0x0c];
    CtxObj* m_pCtx;
    unsigned int m_u10;
    unsigned char m_a14[8];
    unsigned char m_a1c[4];
    unsigned int pad20;
    StreamObj* m_pStream;
    unsigned int m_uDataSize28;
    unsigned int m_uDataOffset2c;
    void* m_pBuf30;
    unsigned int pad34;
    unsigned int m_uBufSize38;
    unsigned char pad3c[0x0c];
    unsigned int m_uLoopStart48;
    unsigned int m_uLoopEnd4c;
    unsigned int pad50;
    unsigned short m_wSamplesPerBlock54;
    unsigned short m_wBlockAlign56;
    ParserObj m_parser58;

    int Wav_ParseSeekAndSubmit(short in_sLoopCount);
};

int SrcStream::Wav_ParseSeekAndSubmit(short in_sLoopCount) {
    WaveFmtEx fmt;
    unsigned int uLoopStart;
    unsigned int uLoopEnd;

    int eRes = Wav_ParseRiffChunks(
        m_pBuf30, m_uBufSize38, &fmt, sizeof(WaveFmtEx),
        m_a14, m_a1c, &uLoopStart, &uLoopEnd,
        &m_uDataSize28, &m_uDataOffset2c, 0);

    if (eRes != 1) {
        Cmd_QueueAndSignal(0x3f4);
        return eRes;
    }

    if (!m_parser58.Chunk_ParseHeader(&fmt)) {
        Cmd_QueueAndSignal(0x3f4);
        return 7;
    }

    unsigned int uDataEnd = m_uDataOffset2c + m_uDataSize28;
    if (in_sLoopCount != 1 && uLoopEnd != 0) {
        unsigned int uLoopStartBlock = uLoopStart / fmt.wSamplesPerBlock;
        unsigned int uLoopEndBlock = (uLoopEnd + 1) / fmt.wSamplesPerBlock;
        m_uLoopStart48 = m_uDataOffset2c + uLoopStartBlock * fmt.nBlockAlign;
        m_uLoopEnd4c = m_uDataOffset2c + uLoopEndBlock * fmt.nBlockAlign;
        if (uLoopEnd < uLoopStart || m_uLoopStart48 > uDataEnd || m_uLoopEnd4c > uDataEnd) {
            Cmd_QueueAndSignal(0x3f4);
            return 7;
        }
    } else {
        m_uLoopStart48 = m_uDataOffset2c;
        m_uLoopEnd4c = uDataEnd;
    }

    AkHeuristics heuristics;
    m_pStream->GetHeuristics(&heuristics);
    heuristics.fThroughput = ((float)fmt.nSamplesPerSec * (float)fmt.nBlockAlign) / ((float)fmt.wSamplesPerBlock * 1000.0f);
    if (in_sLoopCount == 0 || in_sLoopCount > 1) {
        heuristics.uLoopStart = m_uLoopStart48;
        heuristics.uLoopEnd = m_uLoopEnd4c;
    }
    heuristics.bPriority = m_pCtx->m_uPriorityB0;
    m_pStream->SetHeuristics(&heuristics);

    AkAudioFormat akFmt;
    akFmt.uSampleRate = fmt.nSamplesPerSec;
    unsigned int uCh = fmt.nChannels;
    akFmt.uBits = (((uCh * 2) << 10) & 0x7c00) | (uCh & 0xf) | 0x100;
    m_pCtx->Wrap_CallSetPair20(&akFmt);

    m_wSamplesPerBlock54 = fmt.wSamplesPerBlock;
    m_wBlockAlign56 = fmt.nBlockAlign;
    return 1;
}
