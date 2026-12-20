// STATUS: PARTIAL
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct AkBuf {
    void* data;                 // 0x00
    unsigned short allocFrames; // 0x04
    unsigned short validFrames; // 0x06
    unsigned short maxFrames;   // 0x08
    unsigned short pad0a;       // 0x0a
    int pad0c;                  // 0x0c
    int f10;                    // 0x10
    float f14;                  // 0x14
    int f18;                    // 0x18
    int f1c;                    // 0x1c

    void Clear() {
        data = 0;
        validFrames = 0;
        maxFrames = 0;
        pad0a = 0;
        pad0c = 0;
        f10 = -1;
        f14 = 1.0f;
        f18 = -1;
        f1c = 1;
    }
};

struct BufDesc {
    void* ch0;      // 0x00
    void* ch1;      // 0x04
    int frames;     // 0x08
    int valid;      // 0x0c
};

struct FormatInfo {
    unsigned char pad00[0x24];
    unsigned int channelMask; // 0x24
};

struct NodeCtx {
    unsigned char pad00[0x64];
    FormatInfo* fmt; // 0x64

    int GetNumChannels(); // 0x9bbc10
};

struct ICodec {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Decode(BufDesc** desc); // 0x10
};

extern "C" {
    void LockDecode(int handle);    // 0x9ced30
    void UnlockDecode(int handle);  // 0x9ceae0
    void LogError(int code);        // 0x98e790
}

struct StreamDecoder {
    int pad00[3];       // 0x00
    NodeCtx* ctx;       // 0x0c
    int pad10;          // 0x10
    ICodec* codec;      // 0x14
    float* pOutBuf;     // 0x18
    int pad1c[3];       // 0x1c
    int lockHandle;     // 0x28

    int GetBuffer(AkBuf* out);
};

// FUNCTION: 009d7610
int StreamDecoder::GetBuffer(AkBuf* out) {
    int res = 2;
    if (codec != 0) {
        if (out->maxFrames == 0) {
            return 0x11;
        }
        if (pOutBuf != 0) {
            BufDesc desc;
            desc.frames = out->maxFrames;
            desc.valid = 0;
            unsigned int ch = ctx->fmt->channelMask & 0xf;
            desc.ch0 = pOutBuf;
            if (ch == 1) {
                desc.ch1 = 0;
            } else if (ch == 2) {
                desc.ch1 = pOutBuf + out->maxFrames;
            }
            BufDesc* pDesc = &desc;
            LockDecode(lockHandle);
            res = codec->Decode(&pDesc);
            UnlockDecode(lockHandle);
            out->data = desc.ch0;
            out->validFrames = (unsigned short)desc.valid;
            out->allocFrames = (ctx->GetNumChannels() == 1) ? (unsigned short)ch : 1;
            if (res == 0x2d || res == 0x11) {
                return res;
            }
        }
        LogError(0x3ef);
        return 2;
    }
    out->Clear();
    return res;
}
