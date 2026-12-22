// TARGET: 0x009d87c0
// FUNCTION: 0x009d87c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise_FUN_009d87c0
// STATUS: 7.6% (insn 79.3%) inline DecodeBlock returning dst; dst copy takes the dead numBlocks slot where the original puts the inner counter there and keeps dst in its own slot (523/528B)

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

static __forceinline short* DecodeBlock(const unsigned char* src, short* dst) {
    int predictor = *(const short*)src;
    int stepIdx = src[2];
    *dst++ = (short)predictor;
    const unsigned char* p = src + 4;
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
    int n = *p & 0xf;
    predictor = Clamp16(predictor + Diff(n, kImaStepTable[stepIdx]));
    *dst++ = (short)predictor;
    return dst;
}

bool Wwise_FUN_009d87c0(const unsigned char* src, short* dst, int numBlocks, int blockAlign) {
    while (numBlocks != 0) {
        dst = DecodeBlock(src, dst);
        src += blockAlign;
        --numBlocks;
    }
    return true;
}
