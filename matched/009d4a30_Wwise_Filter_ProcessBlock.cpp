// TARGET: 0x009d4a30
// FUNCTION: 0x009d4a30
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: Wwise::Filter_ProcessBlock
// STATUS: 8.8% (initial cl 13.10 SSE2 Wwise draft)

struct AkAudioBuffer {
    float* pData;         // 0x00
    unsigned short maxF;  // 0x04
    unsigned short valid; // 0x06
};

struct FilterState {
    float x1;             // 0x00
    float x2;             // 0x04
    float y1;             // 0x08
    float y2;             // 0x0c
    unsigned char pad10[0x10];
    float b0;             // 0x20
    float b1;             // 0x24
    float a1;             // 0x28
    float a2;             // 0x2c
    float curParam;       // 0x30
    unsigned char pad34[0x04];
    unsigned int rampCnt; // 0x38
    float rampStep;       // 0x3c
    unsigned char pad40[0x04];
    unsigned char bypass; // 0x44
    unsigned char pad45;  // 0x45
    unsigned char done;   // 0x46
};

struct BiquadFilter {
    unsigned char pad00[0x04];
    FilterState* state; // 0x04

    void ComputeCoefficients(float param); // 0x9d48f0
    unsigned int ProcessBlock(AkAudioBuffer* buf);
};

unsigned int BiquadFilter::ProcessBlock(AkAudioBuffer* buf) {
    unsigned int total = buf->valid;
    unsigned int remaining = total;
    float* pSample = buf->pData;
    FilterState* st = state;

    while (remaining != 0) {
        unsigned int frames = (remaining > 0x80) ? 0x80 : remaining;
        if (state->rampCnt < 8) {
            ComputeCoefficients(state->curParam);
            state->curParam += state->rampStep;
            state->rampCnt++;
        }
        if (state->bypass == 0) {
            float x1 = st->x1;
            float x2 = st->x2;
            float y1 = st->y1;
            float y2 = st->y2;
            float b0 = st->b0;
            float b1 = st->b1;
            float a1 = st->a1;
            float a2 = st->a2;
            for (unsigned int i = 0; i < frames; ++i) {
                float x0 = *pSample;
                float y0 = (x0 + x2) * b0 + b1 * x1 + a2 * y2 + a1 * y1;
                *pSample++ = y0;
                x2 = x1;
                x1 = x0;
                y2 = y1;
                y1 = y0;
            }
            st->x1 = x1;
            st->x2 = x2;
            st->y1 = y1;
            st->y2 = y2;
        } else {
            if (frames >= 2) {
                state->x1 = pSample[frames - 1];
                state->x2 = pSample[frames - 2];
                state->y1 = pSample[frames - 1];
                state->y2 = pSample[frames - 2];
            }
            pSample += frames;
        }
        remaining -= frames;
    }
    if (state->rampCnt == 8) {
        state->done = 1;
    }
    return total;
}
