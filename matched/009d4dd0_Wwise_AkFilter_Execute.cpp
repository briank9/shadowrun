// STATUS: MATCH
// Mono sister of 009d4ec0. Needs the filter loop in an inline helper plus the Tn joins on the frame count / buffer loads (register choice).
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE /Op
// DOES: [Audio] Runs the low-pass filter with constant strength over one channel; when it is switched off, only its memories are kept up to date.
// NAME: Wwise::LowPass_Mono

template<class T> inline T Tn(T x) { return x ? x : x; }
struct AkAudioBuffer {
    float* pData;
    unsigned short pad4;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
};

struct BiquadState {
    float x1;
    float x2;
    float y1;
    float y2;
    unsigned char pad10[0x10];
    float b0;
    float b1;
    float a1;
    float a2;
    unsigned char pad30[0x14];
    unsigned char bBypass;
};

struct AkFilter {
    int pad0;
    BiquadState* pState;

    unsigned int Execute(AkAudioBuffer* io_pBuffer);
};

static __forceinline void ProcessMono(unsigned int uFrames, float* pBuf, BiquadState* pSt) {
    float x1 = pSt->x1;
    float x2 = pSt->x2;
    float y1 = pSt->y1;
    float y2 = pSt->y2;
    float b0 = pSt->b0;
    float b1 = pSt->b1;
    float a1 = pSt->a1;

    if (uFrames > 0) {
        unsigned int n = uFrames;
        do {
            float s1 = (*pBuf + x2) * b0 + b1 * x1;
            x2 = x1;
            x1 = *pBuf;
            float out = (pSt->a2 * y2 + s1) + a1 * y1;
            *pBuf = out;
            pBuf++;
            y2 = y1;
            y1 = out;
        } while (--n);
    }
    pSt->x1 = x1;
    pSt->x2 = x2;
    pSt->y1 = y1;
    pSt->y2 = y2;
}

// FUNCTION: 009d4dd0 ?Execute@AkFilter@@QAEIPAUAkAudioBuffer@@@Z
unsigned int AkFilter::Execute(AkAudioBuffer* io_pBuffer) {
    unsigned int uNumFrames = Tn((unsigned int)io_pBuffer->uValidFrames);
    float* pBuf = Tn(io_pBuffer->pData);
    BiquadState* pSt = pState;
    if (!pState->bBypass) {
        ProcessMono(uNumFrames, pBuf, pState);
        return uNumFrames;
    }
    if (uNumFrames >= 2) {
        pState->x1 = pBuf[uNumFrames - 1];
        pState->x2 = pBuf[uNumFrames - 2];
        pState->y1 = pBuf[uNumFrames - 1];
        pState->y2 = pBuf[uNumFrames - 2];
    }
    return uNumFrames;
}
