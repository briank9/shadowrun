// STATUS: MATCH (cl 13.10 /O2 /Gy; nested 16-byte AkSub struct copy + Tn(frameSize))
// TARGET: 0x009d3340
// FUNCTION: 0x009d3340
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fetches samples from the source and converts them to decimal numbers in a new buffer.
// NAME: Wwise::Net_BuildStatePacket

template<class T> inline T Tn(T x) { return x ? x : x; }

struct AkSub {
    int f10;    // 0x00 (0x10)
    float f14;  // 0x04 (0x14)
    int f18;    // 0x08 (0x18)
    int f1c;    // 0x0c (0x1c)
};

struct AkBuf {
    void* data;                 // 0x00
    unsigned short allocFrames; // 0x04
    unsigned short validFrames; // 0x06
    unsigned short maxFrames;   // 0x08
    unsigned short pad0a;       // 0x0a
    int pad0c;                  // 0x0c
    AkSub sub;                  // 0x10

    AkBuf() : data(0), validFrames(0), pad0a(0), pad0c(0) {
        sub.f10 = -1;
        sub.f14 = 1.0f;
        sub.f18 = -1;
        sub.f1c = 1;
    }
    void Clear() {
        data = 0;
        validFrames = 0;
        maxFrames = 0;
        pad0a = 0;
        pad0c = 0;
        sub.f10 = -1;
        sub.f14 = 1.0f;
        sub.f18 = -1;
        sub.f1c = 1;
    }
};

struct ISource {
    virtual void v0() = 0;
    virtual int GetBuffer(AkBuf* buf) = 0;     // 0x04
    virtual void ReleaseBuffer(AkBuf* buf) = 0; // 0x08
};

struct Converter {
    void Process(AkBuf* src, AkBuf* dst); // 0x9d38e0
};

extern void* MemMgr_AllocPagesBySize(int size); // 0x9c7f70

struct Resampler {
    int pad00[2];       // 0x00
    ISource* src;       // 0x08
    Converter conv;     // 0x0c (size 8 approx)
    int pad10;          // 0x10
    int frameSize;      // 0x14
    void* pBuf;         // 0x18

    int BuildStatePacket(AkBuf* out);
};

int Resampler::BuildStatePacket(AkBuf* out) {
    AkBuf inBuf;
    inBuf.maxFrames = out->maxFrames;
    int res = src->GetBuffer(&inBuf);
    if (res == 0x2d || res == 0x11) {
        pBuf = MemMgr_AllocPagesBySize(Tn(frameSize));
        if (inBuf.data != 0 && pBuf != 0) {
            out->allocFrames = (unsigned short)frameSize;
            out->validFrames = 0;
            out->maxFrames = 0x400;
            out->data = pBuf;
            out->pad0a = inBuf.pad0a;
            out->pad0c = inBuf.pad0c;
            out->sub = inBuf.sub;
            conv.Process(&inBuf, out);
        } else {
            out->Clear();
            res = 0x34;
        }
        src->ReleaseBuffer(&inBuf);
    }
    return res;
}
