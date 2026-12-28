// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the head of a PCM sound file, checks it, works out the loop for the wanted number of repetitions and tells the stream about it.
// NAME: Wwise::SourceStreamPCM_ReadHeader
// FUNCTION: 009d6660

struct WaveFmt009d6660 {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned long nSamplesPerSec;
    unsigned long nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
};

struct Heuristics009d6660 {
    float fThroughput;
    unsigned long uLoopStart;
    unsigned long uLoopEnd;
    unsigned long uMinNumBuffers;
    unsigned char priority;
    unsigned char pad11[3];
};

struct AudioFmt009d6660 {
    unsigned long uSampleRate;
    unsigned long uFormat;
};

struct AutoStm009d6660 {
    virtual void vfn0() = 0;
    virtual void vfn1() = 0;
    virtual void GetHeuristics(Heuristics009d6660& out) = 0;
    virtual void SetHeuristics(const Heuristics009d6660& in) = 0;
};

struct Ctx009d6660 {
    unsigned char pad00[0xb0];
    unsigned char m_priority;
    void SetAudioFormat(AudioFmt009d6660* fmt);
};

long ParseWavHeader009d6660(
    void* pBuf,
    unsigned long uBufSize,
    WaveFmt009d6660* pWfx,
    unsigned long uWfxSize,
    void* pOut14,
    void* pOut1c,
    unsigned long* pLoopStart,
    unsigned long* pLoopEnd,
    unsigned long* pDataSize,
    unsigned long* pDataOffset,
    void* pExtra);

void LogError009d6660(unsigned long code);

struct Src009d6660 {
    unsigned char pad00[0x0c];
    Ctx009d6660* m_pCtx;
    unsigned long pad10;
    unsigned long m_field14;
    unsigned long pad18;
    unsigned long m_field1c;
    unsigned long pad20;
    AutoStm009d6660* m_pStream;
    unsigned long m_ulDataSize;
    unsigned long m_ulDataOffset;
    void* m_pBuffer;
    unsigned long pad34;
    unsigned long m_ulBufSize;
    unsigned char pad3c[0x0c];
    unsigned long m_ulLoopStart;
    unsigned long m_ulLoopEnd;

    long Stream_ReadPackedRecord(short in_sLoopCount);
};

long Src009d6660::Stream_ReadPackedRecord(short in_sLoopCount) {
    unsigned long uLoopStart;
    unsigned long uLoopEnd;
    AudioFmt009d6660 audioFmt;
    WaveFmt009d6660 wfx;
    Heuristics009d6660 heuristics;

    long eResult = ParseWavHeader009d6660(
        m_pBuffer,
        m_ulBufSize,
        &wfx,
        sizeof(WaveFmt009d6660),
        &m_field14,
        &m_field1c,
        &uLoopStart,
        &uLoopEnd,
        &m_ulDataSize,
        &m_ulDataOffset,
        0);
    if (eResult != 1) {
        LogError009d6660(0x3f4);
        return eResult;
    }

    unsigned long uDataEnd = m_ulDataSize + m_ulDataOffset;
    if (in_sLoopCount != 1 && uLoopEnd != 0) {
        m_ulLoopStart = m_ulDataOffset + wfx.nBlockAlign * uLoopStart;
        m_ulLoopEnd = m_ulDataOffset + wfx.nBlockAlign * (uLoopEnd + 1);
        if (uLoopEnd < uLoopStart || m_ulLoopStart > uDataEnd || m_ulLoopEnd > uDataEnd) {
            LogError009d6660(0x3f4);
            return 7;
        }
    } else {
        m_ulLoopStart = m_ulDataOffset;
        m_ulLoopEnd = uDataEnd;
    }

    m_pStream->GetHeuristics(heuristics);
    heuristics.fThroughput = (float)(wfx.nBlockAlign * wfx.nSamplesPerSec) * 0.001f;
    if (in_sLoopCount == 0 || in_sLoopCount > 1) {
        heuristics.uLoopStart = m_ulLoopStart;
        heuristics.uLoopEnd = m_ulLoopEnd;
    }
    heuristics.priority = m_pCtx->m_priority;
    m_pStream->SetHeuristics(heuristics);

    audioFmt.uSampleRate = wfx.nSamplesPerSec;
    audioFmt.uFormat = ((((wfx.nBlockAlign & 0x1f) << 6) | (wfx.wBitsPerSample & 0x3f)) << 4) | (wfx.nChannels & 0xf);
    m_pCtx->SetAudioFormat(&audioFmt);
    return 1;
}
