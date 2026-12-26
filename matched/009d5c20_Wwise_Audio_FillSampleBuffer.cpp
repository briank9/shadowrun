// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Unpacks the next part of a compressed sound (ADPCM) in memory into a new buffer and goes back to the start of the loop at the end.
// NAME: Wwise::SourceMemADPCM_GetBuffer

namespace AK {
namespace MemoryMgr {
    void* Malloc(long poolId, unsigned long size);
}
}
extern long g_poolId;

struct Reader {
    void Read(unsigned int src, void* dst, unsigned int count);
};

struct FmtHdr {
    unsigned int f00;
    unsigned short chanMask; // 0x04
};
struct Fmt {
    unsigned char pad00[0x20];
    FmtHdr hdr;              // 0x20
};
struct Ctx0c {
    unsigned char pad00[0x64];
    Fmt* fmt;                // 0x64
    unsigned char pad68[0x74];
    unsigned int dataBase;   // 0xdc
};
struct BufDesc {
    void* data;              // 0x00
    unsigned short numCh;    // 0x04
    unsigned short validFrames; // 0x06
    unsigned short frames;   // 0x08
    unsigned short pad0a;
    unsigned int pad0c;
    unsigned int consumed;   // 0x10
    unsigned int pad14;
    unsigned int loopEnd;    // 0x18
    unsigned int hdr;        // 0x1c
};

struct SrcPlayer {
    unsigned char pad00[0x0c];
    Ctx0c* ctx;              // 0x0c
    unsigned int pad10;
    unsigned int m_14;       // 0x14
    unsigned int pad18;
    unsigned int m_1c;       // 0x1c
    unsigned short loopCount;// 0x20
    unsigned char pad22;
    unsigned char m_23;      // 0x23
    unsigned int curOff;     // 0x24
    unsigned int loopStart;  // 0x28
    unsigned int endOff;     // 0x2c
    unsigned int loopEnd;    // 0x30
    unsigned int dataStart;  // 0x34
    unsigned short outStride;// 0x38
    unsigned short inStride; // 0x3a
    Reader reader;           // 0x3c
    unsigned char pad3d[0x1f];
    void* buf;               // 0x5c

    void Submit(unsigned int a, unsigned int b, Ctx0c* c, BufDesc* d, unsigned int consumed);
    int Audio_FillSampleBuffer(BufDesc* desc);
};

template<class T> inline T Tn(T x) { return x ? x : x; }

// FUNCTION: 009d5c20
int SrcPlayer::Audio_FillSampleBuffer(BufDesc* desc) {
    unsigned int base = ctx->dataBase;
    if (base == 0)
        return 2;
    FmtHdr* hdr = &ctx->fmt->hdr;
    desc->numCh = hdr->chanMask & 0xf;
    int frameBytes = desc->numCh * 2;
    void* mem = AK::MemoryMgr::Malloc(g_poolId, desc->frames * frameBytes);
    buf = mem;
    if (!mem)
        return 0x34;
    unsigned char* p = (unsigned char*)mem;
    unsigned int startOff = curOff;
    unsigned int rem = desc->frames / outStride;
    int res = 0x2d;
    while (rem != 0) {
        unsigned int off = curOff;
        if (loopCount != 1) {
            unsigned int avail = (endOff - off) / inStride;
            if (rem < avail) {
                reader.Read(curOff + base, p, rem);
                curOff += inStride * rem;
                p += outStride * rem * frameBytes;
                break;
            }
            reader.Read(off + base, p, avail);
            curOff = loopStart;
            p += outStride * avail * frameBytes;
            rem -= avail;
        } else {
            unsigned int avail = (loopEnd - off) / inStride;
            if (rem >= avail) {
                rem = avail;
                res = 0x11;
            }
            reader.Read(Tn(curOff) + base, p, rem);
            curOff += inStride * rem;
            p += outStride * rem * frameBytes;
            break;
        }
        if (loopCount > 0)
            loopCount--;
    }
    desc->validFrames = (unsigned short)((unsigned short)(p - (unsigned char*)buf) / (unsigned short)frameBytes);
    desc->data = buf;
    unsigned int consumed = (startOff - dataStart) * outStride / inStride;
    Submit(m_14, m_1c, ctx, desc, consumed);
    if (m_23) {
        desc->hdr = hdr->f00;
        desc->consumed = consumed;
        desc->loopEnd = outStride * loopEnd / inStride;
    }
    return res;
}
