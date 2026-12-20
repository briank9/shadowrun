// TARGET: 0x009d7cb0
// FUNCTION: 0x009d7cb0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// NAME: Wwise::Decode_Byte8ToFloat

struct SrcBuf {
    unsigned char* data;   // 0x00
    unsigned short pad04;
    unsigned short frames; // 0x06
};

struct DstBuf {
    float* data;           // 0x00
    unsigned int pad04;
    unsigned short maxFrames; // 0x08
};

unsigned int Decode_Byte8ToFloat(const SrcBuf* src, DstBuf* dst) {
    unsigned int n = src->frames;
    const unsigned char* p = src->data;
    float* ch0 = dst->data;
    float* ch1 = ch0 + dst->maxFrames;
    unsigned int blocks = n >> 4;
    int tail = (int)(n - blocks * 16);

    for (unsigned int i = 0; i < blocks * 16; ++i) {
        ch0[i] = ((float)p[i * 2] - 128.0f) * 0.0078125f;
        ch1[i] = ((float)p[i * 2 + 1] - 128.0f) * 0.0078125f;
    }
    unsigned int base = blocks * 16;
    for (int i = 0; i < tail; ++i) {
        ch0[base + i] = ((float)p[(base + i) * 2] - 128.0f) * 0.0078125f;
        ch1[base + i] = ((float)p[(base + i) * 2 + 1] - 128.0f) * 0.0078125f;
    }
    return n;
}
