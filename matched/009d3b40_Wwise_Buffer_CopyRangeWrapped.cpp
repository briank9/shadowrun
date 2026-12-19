// STATUS: 7.2% (partial two-channel memcpy + wrapped ring state update)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d3b40

extern "C" void* memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

struct BufFixed {
    float* data;             // +0x0
    unsigned short pad4;     // +0x4
    unsigned short count;    // +0x6
    unsigned short stride;   // +0x8
};

struct OutState {
    float f0;
    float f4;
    float f8;
};

struct Copier {
    OutState* out;           // +0x0
    int f4, f8, fc;
    unsigned int dstOff;     // +0x10
    unsigned int srcOff;     // +0x14

    int CopyRangeWrapped(BufFixed* src, BufFixed* dst, unsigned int maxDst);
};

int Copier::CopyRangeWrapped(BufFixed* src, BufFixed* dst, unsigned int maxDst) {
    unsigned int srcAvail = src->count;
    float* s0 = src->data + srcOff;
    float* s1 = s0 + src->stride;
    unsigned int dstAvail = maxDst - dstOff;
    float* d0 = dst->data + dstOff;
    float* d1 = d0 + dst->stride;
    unsigned int toCopy = (dstAvail < srcAvail) ? dstAvail : srcAvail;
    memcpy(d0, s0, toCopy * sizeof(float));
    memcpy(d1, s1, toCopy * sizeof(float));
    src->count = (unsigned short)(src->count - (unsigned short)toCopy);
    dst->count = (unsigned short)((unsigned short)dstOff + (unsigned short)toCopy);
    out->f0 = s0[toCopy - 1];
    out->f4 = s1[toCopy - 1];
    out->f8 = 0.0f;
    if (toCopy == srcAvail) {
        srcOff = 0;
    } else {
        srcOff += toCopy;
    }
    if (toCopy == dstAvail) {
        dstOff = 0;
        return 0x2d;
    }
    dstOff += toCopy;
    return 0x2b;
}
