// STATUS: MATCH
// TARGET: 0x009d87c0
// FUNCTION: 0x009d87c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise_FUN_009d87c0
// DOES: [Audio] Decodes mono IMA ADPCM blocks to 16-bit samples: 64 samples for each block.

extern const short kImaIndexTable[16]; // 0xf656e8
extern const short kImaStepTable[89];  // 0xf65708

static __forceinline int Diff(int nibble, int step) {
    int diff = ((step * ((nibble >> 2) & 1))
             + ((step * ((nibble >> 1) & 1)) >> 1)
             + ((step * (nibble & 1)) >> 2)
             + (step >> 3));
    if (nibble & 8)
        diff = -diff;
    return diff;
}

static __forceinline int Clamp16(int v) {
    if ((short)v != v)
        v = (v < -32768) ? -32768 : 32767;
    return v;
}

static __forceinline int NextIndex(int idx, int nibble) {
    int ni = idx + kImaIndexTable[nibble];
    if (ni < 0)
        ni = 0;
    else if (ni >= 89)
        ni = 88;
    return ni;
}

static __forceinline void DecodeBlock(const unsigned char* src, short*& dst) {
    const unsigned char* p = src + 4;
    int predictor = *(const short*)src;
    int stepIdx = src[2];
    *dst++ = (short)predictor;
    for (int i = 31; i != 0; --i) {
        unsigned char b = *p++;
        int n = b & 0xf;
        predictor = Clamp16(predictor + Diff(n, kImaStepTable[stepIdx]));
        int idx1 = NextIndex(stepIdx, n);
        *dst++ = (short)predictor;
        n = b >> 4;
        predictor = Clamp16(predictor + Diff(n, kImaStepTable[idx1]));
        stepIdx = NextIndex(idx1, n);
        *dst++ = (short)predictor;
    }
    int m = *p & 0xf;
    predictor = Clamp16(predictor + Diff(m, kImaStepTable[stepIdx]));
    *dst++ = (short)predictor;
}

bool Wwise_FUN_009d87c0(const unsigned char* src, short* dst, int numBlocks, int blockAlign) {
    short* out = dst;
    while (numBlocks != 0) {
        DecodeBlock(src, out);
        src += blockAlign;
        --numBlocks;
    }
    return true;
}
