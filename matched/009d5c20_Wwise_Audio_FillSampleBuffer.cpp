// TARGET: 0x009d5c20
// FUNCTION: 0x009d5c20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Audio_FillSampleBuffer

namespace AK {
namespace MemoryMgr {
    void* Malloc(long poolId, unsigned int size);
}
}
static long g_poolId;
void Audio_CallSourceVtbl1c(unsigned int src, void* dst, unsigned int count);

struct Sub64 {
    unsigned char pad00[0x24];
    unsigned short chanMask; // 0x24
};
struct Ctx0c {
    unsigned char pad00[0x64];
    Sub64* fmt;              // 0x64
    unsigned char pad68[0x74];
    unsigned int dataBase;   // 0xdc
};
struct BufDesc {
    unsigned int f00;
    unsigned short numCh;    // 0x04
    unsigned short pad06;
    unsigned short frames;   // 0x08
};

struct SrcPlayer {
    unsigned char pad00[0x0c];
    Ctx0c* ctx;              // 0x0c
    unsigned char pad10[0x10];
    short loopFlag;          // 0x20
    short pad22;
    unsigned int curOff;     // 0x24
    unsigned int pad28;
    unsigned int endOff;     // 0x2c
    unsigned int loopEnd;    // 0x30
    unsigned int pad34;
    unsigned short outStride;// 0x38
    unsigned short inStride; // 0x3a
    unsigned char pad3c[0x20];
    void* buf;               // 0x5c

    int Audio_FillSampleBuffer(BufDesc* desc);
};

int SrcPlayer::Audio_FillSampleBuffer(BufDesc* desc) {
    unsigned int base = ctx->dataBase;
    if (base == 0) {
        return 2;
    }
    unsigned short ch = ctx->fmt->chanMask & 0xf;
    desc->numCh = ch;
    int frameBytes = (int)ch * 2;
    void* p = AK::MemoryMgr::Malloc(g_poolId, (unsigned int)desc->frames * frameBytes);
    buf = p;
    if (!p) {
        return 0x34;
    }
    unsigned int rem = desc->frames / outStride;
    int res = 0x2d;
    while (rem != 0) {
        if (loopFlag == 1) {
            unsigned int avail = (loopEnd - curOff) / inStride;
            if (avail <= rem) {
                res = 0x11;
                rem = avail;
            }
            Audio_CallSourceVtbl1c(curOff + base, p, rem);
            curOff += inStride * rem;
            break;
        }
        unsigned int avail = (endOff - curOff) / inStride;
        if (rem < avail) {
            Audio_CallSourceVtbl1c(curOff + base, p, rem);
            curOff += inStride * rem;
            break;
        }
        Audio_CallSourceVtbl1c(curOff + base, p, avail);
        curOff = 0;
        p = (unsigned char*)p + outStride * avail * frameBytes;
        rem -= avail;
    }
    return res;
}
