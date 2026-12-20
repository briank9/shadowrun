// TARGET: 0x009d41a0
// FUNCTION: 0x009d41a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Audio_InterpolateSamples

struct BufIn {
    float* data;
    unsigned short pad04;
    unsigned short frames; // 0x06
};

struct BufOut {
    float* data;
};

struct Resampler {
    float* prev;       // 0x00 (prev[2] = phase)
    int pad04[2];
    float ratio;       // 0x0c
    int outOffset;     // 0x10
    int inOffset;      // 0x14

    int Audio_InterpolateSamples(const BufIn* in, BufOut* out, int outFrames);
};

int Resampler::Audio_InterpolateSamples(const BufIn* in, BufOut* out, int outFrames) {
    unsigned int totalIn = in->frames;
    float step = ratio;
    const float* src = in->data + inOffset;
    float phase = prev[2];
    int rem = outFrames - outOffset;
    float* dstStart = out->data + outOffset;
    float* dstEnd = dstStart + rem;
    float* dst = dstStart;
    int idx0 = (int)(phase + 0.5f);
    float nextPhase = phase + step;
    int idx1 = (int)(nextPhase + 0.5f);
    int iNext = idx0 + 1;
    float frac = phase - (float)idx0;
    float last = prev[0];

    while (iNext == 0 && dst < dstEnd) {
        *dst++ = (src[iNext] - last) * frac + last;
        frac = nextPhase - (float)idx1;
        iNext = idx1 + 1;
        phase = nextPhase;
        nextPhase += step;
        idx0 = idx1;
        idx1 = (int)(nextPhase + 0.5f);
    }

    while (iNext < (int)totalIn && dst < dstEnd) {
        float s0 = src[idx0];
        *dst++ = (src[iNext] - s0) * frac + s0;
        phase += step;
        frac = phase - (float)idx1;
        iNext = idx1 + 1;
        idx0 = idx1;
        idx1 = (int)((phase + step) + 0.5f);
    }

    prev[2] = phase;
    outOffset += (int)(dst - dstStart);
    return (iNext < (int)totalIn) ? 0x2d : 0x11;
}
