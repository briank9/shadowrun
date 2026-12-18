// FUNCTION: 009d4ec0
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /arch:SSE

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

    void ProcessStereo(AkAudioBuffer* io_pBuffer);
};

void BiquadFilter::ProcessStereo(AkAudioBuffer* io_pBuffer) {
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

        unsigned int n = uNumFrames;
        while (n > 0) {
            float out = ((*pBufL + x2) * b0 + b1 * x1) + (pSt->a2 * y2) + (a1 * y1);
            x2 = x1;
            x1 = *pBufL;
            *pBufL = out;
            pBufL++;
            y2 = y1;
            y1 = out;
            n--;
        }
        pSt->x1_L = x1;
        pSt->x2_L = x2;
        pSt->y1_L = y1;
        pSt->y2_L = y2;

        x1 = pSt->x1_R;
        x2 = pSt->x2_R;
        y1 = pSt->y1_R;
        y2 = pSt->y2_R;

        n = uNumFrames;
        while (n > 0) {
            float out = ((*pBufR + x2) * b0 + b1 * x1) + (pSt->a2 * y2) + (a1 * y1);
            x2 = x1;
            x1 = *pBufR;
            *pBufR = out;
            pBufR++;
            y2 = y1;
            y1 = out;
            n--;
        }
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
}
