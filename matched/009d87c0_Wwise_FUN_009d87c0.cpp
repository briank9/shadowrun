// TARGET: 0x009d87c0
// FUNCTION: 0x009d87c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise_FUN_009d87c0
// STATUS: 4.4% cl 13.10 IMA ADPCM decoder draft (510/528B)

extern const short kImaIndexTable[16]; // 0xf656e8
extern const short kImaStepTable[89];  // 0xf65708

static __forceinline void DecodeSample(int nibble, int& predictor, int& stepIdx) {
    int step = kImaStepTable[stepIdx];
    int diff = ((step * ((nibble >> 2) & 1))
             + ((step * ((nibble >> 1) & 1)) >> 1)
             + ((step * (nibble & 1)) >> 2)
             + (step >> 3));
    if (nibble & 8) {
        diff = -diff;
    }
    predictor += diff;
    if ((short)predictor != predictor) {
        predictor = (predictor < -32768) ? -32768 : 32767;
    }
    stepIdx += kImaIndexTable[nibble];
    if (stepIdx < 0) {
        stepIdx = 0;
    } else if (stepIdx >= 89) {
        stepIdx = 88;
    }
}

static __forceinline void DecodeBlock(const unsigned char* src, short*& dst) {
    int predictor = *(const short*)src;
    int stepIdx = src[2];
    *dst++ = (short)predictor;
    const unsigned char* p = src + 4;
    for (int i = 0; i < 31; ++i) {
        unsigned char byte = *p++;
        DecodeSample(byte & 0xf, predictor, stepIdx);
        *dst++ = (short)predictor;
        DecodeSample(byte >> 4, predictor, stepIdx);
        *dst++ = (short)predictor;
    }
    int nibble = *p & 0xf;
    int step = kImaStepTable[stepIdx];
    int diff = ((step * ((nibble >> 2) & 1))
             + ((step * ((nibble >> 1) & 1)) >> 1)
             + ((step * (nibble & 1)) >> 2)
             + (step >> 3));
    if (nibble & 8) {
        diff = -diff;
    }
    predictor += diff;
    if ((short)predictor != predictor) {
        predictor = (predictor < -32768) ? -32768 : 32767;
    }
    *dst++ = (short)predictor;
}

bool Wwise_FUN_009d87c0(const unsigned char* src, short* dst, int numBlocks, int blockAlign) {
    while (numBlocks != 0) {
        DecodeBlock(src, dst);
        src += blockAlign;
        --numBlocks;
    }
    return true;
}
