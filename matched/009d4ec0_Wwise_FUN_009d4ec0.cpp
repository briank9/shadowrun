// STATUS: MATCH
// Returns the frame count (kept in eax throughout); /Op like the block version 009d4ba0.
// FUNCTION: 009d4ec0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE /Op
// DOES: [Audio] Runs the low-pass filter with constant strength over two channels; when it is switched off, only its memories are kept up to date.
// NAME: Wwise::LowPass_Stereo

struct AkAudioBuffer {
    float* pData;
    unsigned short pad4;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
};

struct BiquadState {
    float x1_L;
    float x2_L;
    float y1_L;
    float y2_L;
    float x1_R;
    float x2_R;
    float y1_R;
    float y2_R;
    float b0;
    float b1;
    float a1;
    float a2;
    unsigned char pad30[0x14];
    unsigned char bBypass;
};

struct BiquadFilter {
    int pad0;
    BiquadState* pState;

    unsigned int ProcessStereo(AkAudioBuffer* io_pBuffer);
};

unsigned int BiquadFilter::ProcessStereo(AkAudioBuffer* io_pBuffer) {
    unsigned int uNumFrames = io_pBuffer->uValidFrames;
    float* pBufL = io_pBuffer->pData;
    float* pBufR = pBufL + io_pBuffer->uMaxFrames;

    BiquadState* pSt = pState;
    unsigned char bypass = pSt->bBypass;
    if (!bypass) {
        float x1 = pSt->x1_L;
        float x2 = pSt->x2_L;
        float y1 = pSt->y1_L;
        float y2 = pSt->y2_L;
        float b0 = pSt->b0;
        float b1 = pSt->b1;
        float a1 = pSt->a1;

        if (uNumFrames > 0) { unsigned int n = uNumFrames; do {
            float s1 = (*pBufL + x2) * b0 + b1 * x1;
            x2 = x1;
            x1 = *pBufL;
            float out = (pSt->a2 * y2 + s1) + a1 * y1;
            *pBufL = out;
            pBufL++;
            y2 = y1;
            y1 = out;
        } while (--n); }
        pSt->x1_L = x1;
        x1 = pSt->x1_R;
        pSt->x2_L = x2;
        x2 = pSt->x2_R;
        pSt->y1_L = y1;
        y1 = pSt->y1_R;
        pSt->y2_L = y2;
        y2 = pSt->y2_R;
        if (uNumFrames > 0) { unsigned int n = uNumFrames; do {
            float s1 = (*pBufR + x2) * b0 + b1 * x1;
            x2 = x1;
            x1 = *pBufR;
            float out = (pSt->a2 * y2 + s1) + a1 * y1;
            *pBufR = out;
            pBufR++;
            y2 = y1;
            y1 = out;
        } while (--n); }
        pSt->x1_R = x1;
        pSt->x2_R = x2;
        pSt->y1_R = y1;
        pSt->y2_R = y2;
    } else {
        if (uNumFrames >= 2) {
            pState->x1_L = pBufL[uNumFrames - 1];
            pState->x2_L = pBufL[uNumFrames - 2];
            pState->y1_L = pBufL[uNumFrames - 1];
            pState->y2_L = pBufL[uNumFrames - 2];
            pState->x1_R = pBufR[uNumFrames - 1];
            pState->x2_R = pBufR[uNumFrames - 2];
            pState->y1_R = pBufR[uNumFrames - 1];
            pState->y2_R = pBufR[uNumFrames - 2];
        }
    }
    return uNumFrames;
}
