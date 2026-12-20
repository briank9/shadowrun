// TARGET: 0x00a3c3b0
// FUNCTION: 0x00a3c3b0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// NAME: Havok::hk_00a3c3b0

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
static unsigned long g_tlsMem;

struct TempAlloc {
    virtual void m00();
    virtual void m04();
    virtual void m08();
    virtual void m0c();
    virtual void m10();
    virtual void* allocBig(unsigned int size); // 0x14
    virtual void freeBig(void* ptr);           // 0x18
    int pad04[4];
    int pad14[3];
    unsigned int cur;   // 0x20 (+8 ints)
    unsigned int pad24; // 0x24
    unsigned int last;  // 0x28 (+10 ints)
    unsigned int end;   // 0x2c (+11 ints)
};

extern "C" {
    int hk_00aa33a0(int count, unsigned char* bits);
    int hk_00aa3080(int dst, unsigned int* bits, void* tmp, int sz);
    void hk_00aa2c30(void* tmp, unsigned char* bits, float* out, int count);
    void hk_00aa2060(float* out, int count);
}

void hk_00a3c3b0(unsigned int numCols, int dim, unsigned int packedBits, const float* offsets, const float* scales, const unsigned char* perColBits, int dst, float* out) {
    unsigned char b0 = (unsigned char)(packedBits & 0xff);
    unsigned char b1 = (unsigned char)(packedBits >> 8);
    unsigned char bits[2];
    bits[0] = b1;
    bits[1] = b0;

    int tmpSz = hk_00aa33a0(dim, bits);
    TempAlloc* ta = (TempAlloc*)TlsGetValue(g_tlsMem);
    unsigned int cur = ta->cur;
    unsigned int aligned = (unsigned int)(tmpSz + 0x10) & 0xfffffff0;
    unsigned int next = cur + aligned;
    void* tmp;
    if (next > ta->end) {
        tmp = ta->allocBig(aligned);
    } else {
        ta->cur = next;
        tmp = (void*)cur;
    }

    int writePos = dst;
    for (unsigned int i = 0; i < numCols; ++i) {
        float off = offsets[i];
        float sc = scales[i];
        bits[0] = perColBits ? perColBits[i] : b1;
        int sz = hk_00aa33a0(dim, bits);
        unsigned int bVal = bits[0];
        int range = 1 << (bits[0] & 0x1f);
        int q = (int)((-off * (float)range) / sc + 0.5f);
        if (q == range) q -= 1;
        (void)q;
        writePos += hk_00aa3080(writePos, &bVal, tmp, sz);
        hk_00aa2c30(tmp, bits, out, dim);
        hk_00aa2060(out, dim);
        out += dim;
    }

    ta = (TempAlloc*)TlsGetValue(g_tlsMem);
    ta->cur = (unsigned int)tmp;
    if ((unsigned int)tmp == ta->last) {
        ta->freeBig(tmp);
    }
}
