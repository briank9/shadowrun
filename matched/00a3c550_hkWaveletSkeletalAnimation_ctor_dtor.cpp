// STATUS: 4.9% - timer read placed after a barrier as in the matched monitor-stream siblings; partial
// FUNCTION: 0x00a3c550
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
extern "C" unsigned long g_tlsIdx;      // 0x195b754

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};
struct TimerBuf {
    int pad0;
    TimerEntry* cur;
    int pad8;
    TimerEntry* end;
};
static __forceinline void timerPush(const char* name) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
    TimerEntry* e = tb->cur;
    if (e < tb->end) {
        e->name = name;
        unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        tb->cur = e + 1;
    }
}

struct hkTempMem {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10();
    virtual void* stackAlloc(unsigned int size); // 0x14
    virtual void stackPop(void* p);               // 0x18
    int pad1c;
    unsigned char* m_cur;   // 0x20
    int pad24;
    unsigned char* m_base;  // 0x28
    unsigned char* m_end;   // 0x2c
};

static __forceinline void* hkStackAlloc(unsigned int n) {
    hkTempMem* m = (hkTempMem*)TlsGetValue(g_tlsIdx);
    unsigned int sz = (n + 16u) & ~15u;
    unsigned char* p = m->m_cur;
    if (p + sz > m->m_end) return m->stackAlloc(sz);
    m->m_cur = p + sz;
    return p;
}

static __forceinline void hkStackFree(void* p) {
    hkTempMem* m = (hkTempMem*)TlsGetValue(g_tlsIdx);
    m->m_cur = (unsigned char*)p;
    if (p == m->m_base) m->stackPop(p);
}

struct ChunkInfo {
    int a, b, c;
    int nT, nR, nS;
};

struct AnimHeader {
    void* vtbl;           // 0x00
    unsigned short m_mem; // 0x04
    unsigned short m_ref; // 0x06
    int pad08;
    float m_duration;     // 0x0c
    char pad10[0x10];
    int m_numFrames;      // 0x20
    int m_blockSize;      // 0x24
    unsigned char m_q0;   // 0x28
    unsigned char m_q1;   // 0x29
    char pad2a[2];
    int m_off0;           // 0x2c (wait: 0x30/0x34/0x38/0x3c/0x40)
    int m_off30;          // 0x30
    int m_off34;          // 0x34
    int m_off38;          // 0x38
    int m_off3c;          // 0x3c
    int m_off40;          // 0x40
};

struct ChunkDesc {
    AnimHeader* hdr;      // 0x00
    int pad04[2];
    int baseOff;          // 0x0c
    int pad10[2];
    int c18;              // 0x18
    int pad1c;
    unsigned char c20;    // 0x20
    char pad21[3];
    int c24;              // 0x24
    int pad28;
    unsigned char c2c;    // 0x2c
};

struct DecompArgs {
    int numTracks;
    int blockSize;
    unsigned char q1;
    unsigned char q0;
    int off30, off34, off38, off3c;
};

extern "C" void __cdecl FUN_00a44e50(void* staticData, void* outPose, ChunkInfo* info); // 0xa44e50
extern "C" void __cdecl hk_00a3c3b0(DecompArgs args); // 0xa3c3b0
extern "C" void __cdecl hk_00a45810(void* ctx, void* tmp, void* outPose); // 0xa45810
extern "C" int __cdecl Math_RoundDoubleToInt64(double x); // 0x9899c0

void hkWaveletSkeletalAnimation_sample(float time, void* outPose, void* a3, ChunkDesc* desc, int mode) {
    (void)a3;
    AnimHeader* hdr = desc->hdr;
    if (hdr) {
        hdr->m_ref = 1;
    }
    timerPush("LtSampleWaveChunk");
    int base = desc->baseOff;
    int o3c = hdr->m_off3c + base;
    int o40 = hdr->m_off40 + base;
    ChunkInfo ci;
    FUN_00a44e50((unsigned char*)o3c, outPose, &ci);
    int numTracks = ci.nT + ci.nR + ci.nS;
    timerPush("StDecompressWChunk");

    float frameDur = hdr->m_duration / (float)(unsigned int)(hdr->m_numFrames - 1);
    double fTime = time / frameDur;
    int frame = Math_RoundDoubleToInt64(fTime);
    if (frame > hdr->m_numFrames - 2) frame = hdr->m_numFrames - 2;
    float alpha = (float)(fTime - frame);
    if (alpha > 1.0f) alpha = 1.0f;
    float invAlpha = 1.0f - alpha;

    int blockSize = hdr->m_blockSize;
    float* blockBuf = (float*)hkStackAlloc(blockSize * numTracks * 4);
    float* trackBuf = (float*)hkStackAlloc(numTracks * 4);

    DecompArgs da;
    da.numTracks = numTracks;
    da.blockSize = blockSize;
    da.q1 = hdr->m_q1;
    da.q0 = hdr->m_q0;
    da.off30 = hdr->m_off30 + base;
    da.off34 = hdr->m_off34 + base;
    da.off38 = hdr->m_off38 + base;
    da.off3c = desc->c18 + desc->c20;
    hk_00a3c3b0(da);

    int localFrame = frame % hdr->m_blockSize;
    if (mode == 3) {
        for (int i = 0; i < numTracks; ++i) {
            trackBuf[i] = blockBuf[localFrame + i * blockSize] * invAlpha +
                          blockBuf[localFrame + i * blockSize + 1] * alpha;
        }
    } else {
        for (int i = 0; i < numTracks; ++i) {
            trackBuf[i] = blockBuf[localFrame + i * blockSize] * invAlpha;
        }
        da.off3c = desc->c24 + desc->c2c;
        hk_00a3c3b0(da);
        for (int i = 0; i < numTracks; ++i) {
            trackBuf[i] += blockBuf[i * blockSize] * alpha;
        }
    }

    timerPush("StRecomposeWChunk");
    int ctx[3] = { (int)outPose, o3c, o40 };
    hk_00a45810(ctx, trackBuf, outPose);
    hkStackFree(trackBuf);
    hkStackFree(blockBuf);
    timerPush("E");
}
