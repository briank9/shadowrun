// STATUS: PARTIAL (5.3% - real translation from disassembly; delta-compressed animation chunk sampler with 4-wide x87 lerp loops)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned __int64 __rdtsc(void);
    void _ReadWriteBarrier(void);
    int __cdecl _ftol2_sse(double);
}
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern unsigned long g_hkMonitorTls;      // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls; // 0x195b754

struct MonitorStream {
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityMinusMargin;
};

static __forceinline void TimerStart2(const char* a, const char* b) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_hkMonitorTls);
    char* cur = s->m_end;
    if (cur < s->m_capacityMinusMargin) {
        *(const char**)cur = a;
        *(const char**)(cur + 12) = b;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(cur + 4) = t;
        s->m_end = cur + 16;
    }
}

static __forceinline void TimerStep(const char* a) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_hkMonitorTls);
    char* cur = s->m_end;
    if (cur < s->m_capacityMinusMargin) {
        *(const char**)cur = a;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(cur + 4) = t;
        s->m_end = cur + 12;
    }
}

struct hkThreadMemory {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void* allocateStack(int size);
    virtual void deallocateStack(void* p);
    char pad[0x1c];
    char* m_stackCur;   // +0x20
    char* m_stackPrev;  // +0x24
    char* m_stackStart; // +0x28
    char* m_stackEnd;   // +0x2c
};

static __forceinline void* hkAllocStack(int size) {
    hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    int aligned = (size + 0x10) & -0x10;
    char* p = m->m_stackCur;
    if (p + aligned <= m->m_stackEnd) {
        m->m_stackCur = p + aligned;
        return p;
    }
    return m->allocateStack(aligned);
}

static __forceinline void hkFreeStack(void* p) {
    hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    m->m_stackCur = (char*)p;
    if ((char*)p == m->m_stackStart) {
        m->deallocateStack(p);
    }
}

struct ChunkDesc {
    int totalDOFs;          // +0x00
    int numFramesPerBlock;  // +0x04
    int numFramesInChunk;   // +0x08
    unsigned char b0c;      // +0x0c
    unsigned char b0d;      // +0x0d
    unsigned char pad0e[2];
    int pOffsets;           // +0x10
    int pScales;            // +0x14
    int pBitWidths;         // +0x18
    int pData;              // +0x1c
};

struct AnimObj {
    virtual void v00();
    unsigned short m_memSize;   // +0x04
    unsigned short m_refCount;  // +0x06
    float m_duration;           // +0x0c
    char pad10[0x10];
    int m_numFrames;            // +0x20
    int m_maxFramesPerBlock;    // +0x24
    unsigned char m_b28;        // +0x28
    unsigned char m_b29;        // +0x29
    unsigned char pad2a[2];
    int m_off30;                // +0x30
    int m_off34;                // +0x34
    int m_off38;                // +0x38
    int m_off3c;                // +0x3c
    int m_off40;                // +0x40
    int m_off44;                // +0x44
    int m_off48;                // +0x48
    int m_off4c;                // +0x4c
    int m_off50;                // +0x50
    unsigned int m_lastBlock;   // +0x54
};

struct SampleCtx {
    AnimObj* m_anim;            // +0x00
    int pad04[2];
    int m_basePtr;              // +0x0c
    int pad10[2];
    int m_chunk0Base;           // +0x18
    unsigned int m_chunk0Idx;   // +0x1c
    unsigned char m_chunk0Off;  // +0x20
    unsigned char pad21[3];
    int m_chunk1Base;           // +0x24
    unsigned int m_chunk1Idx;   // +0x28
    unsigned char m_chunk1Off;  // +0x2c
};

struct StaticDofCounts {
    int a, b, c;
};

struct RecompArg {
    void* outPose;
    int staticA;
    int staticB;
};

void __cdecl hk_00a44e50(int src, void* outPose, StaticDofCounts* counts);
void __cdecl hk_00a40a80(ChunkDesc desc);
void __cdecl hk_00a45810(RecompArg* arg, float* dofs, int count);

// FUNCTION: 00a40df0
void __cdecl hk_00a40df0(float time, void* outPose, int unused, SampleCtx* ctx, int mode)
{
    AnimObj* anim = ctx->m_anim;
    if (anim) {
        anim->m_refCount = 1;
        // vtable init simulated via virtual class
    }
    TimerStart2("LtSampleDeltaChunk", "StStaticD");

    int base = ctx->m_basePtr;
    int staticA = anim->m_off44 + base;
    int staticB = anim->m_off4c + base;
    StaticDofCounts counts;
    hk_00a44e50(staticA, outPose, &counts);
    int totalDOFs = counts.a + counts.b + counts.c;

    TimerStep("StDecompressDChunk");

    int numFrames = anim->m_numFrames;
    float frameDur = anim->m_duration / (float)(numFrames - 1);
    float fFrame = time / frameDur;
    int frameIdx = (int)fFrame;
    if (frameIdx > numFrames - 2) frameIdx = numFrames - 2;
    float frac = fFrame - (float)frameIdx;
    if (frac > 1.0f) frac = 1.0f;
    float invFrac = 1.0f - frac;

    int blockFrames = anim->m_maxFramesPerBlock;
    float* chunkBuf = (float*)hkAllocStack(blockFrames * totalDOFs * 4);
    float* outDofs = (float*)hkAllocStack(totalDOFs * 4);

    ChunkDesc desc;
    desc.totalDOFs = totalDOFs;
    desc.numFramesPerBlock = anim->m_maxFramesPerBlock;
    desc.numFramesInChunk = (anim->m_numFrames < anim->m_maxFramesPerBlock) ? anim->m_numFrames : anim->m_maxFramesPerBlock;
    if (ctx->m_chunk0Idx < anim->m_lastBlock) {
        desc.numFramesInChunk = anim->m_numFrames % anim->m_maxFramesPerBlock;
    }
    desc.b0c = anim->m_b29;
    desc.b0d = anim->m_b28;
    desc.pOffsets = anim->m_off30 + base;
    desc.pScales = anim->m_off34 + base;
    desc.pBitWidths = anim->m_off38 + base;

    if (mode == 3) {
        desc.pData = ctx->m_chunk0Base + ctx->m_chunk0Off;
        hk_00a40a80(desc);
        int localFrame = frameIdx % anim->m_maxFramesPerBlock;
        int stride = anim->m_maxFramesPerBlock;
        int i = 0;
        for (; i + 3 < totalDOFs; i += 4) {
            outDofs[i]     = chunkBuf[localFrame] * invFrac + chunkBuf[localFrame + 1] * frac; localFrame += stride;
            outDofs[i + 1] = chunkBuf[localFrame] * invFrac + chunkBuf[localFrame + 1] * frac; localFrame += stride;
            outDofs[i + 2] = chunkBuf[localFrame] * invFrac + chunkBuf[localFrame + 1] * frac; localFrame += stride;
            outDofs[i + 3] = chunkBuf[localFrame] * invFrac + chunkBuf[localFrame + 1] * frac; localFrame += stride;
        }
        for (; i < totalDOFs; i++) {
            outDofs[i] = chunkBuf[localFrame] * invFrac + chunkBuf[localFrame + 1] * frac;
            localFrame += stride;
        }
    } else {
        desc.pData = ctx->m_chunk0Base + ctx->m_chunk0Off;
        hk_00a40a80(desc);
        int localFrame = frameIdx % anim->m_maxFramesPerBlock;
        int stride = anim->m_maxFramesPerBlock;
        int i = 0;
        for (; i + 3 < totalDOFs; i += 4) {
            outDofs[i]     = chunkBuf[localFrame] * invFrac; localFrame += stride;
            outDofs[i + 1] = chunkBuf[localFrame] * invFrac; localFrame += stride;
            outDofs[i + 2] = chunkBuf[localFrame] * invFrac; localFrame += stride;
            outDofs[i + 3] = chunkBuf[localFrame] * invFrac; localFrame += stride;
        }
        for (; i < totalDOFs; i++) {
            outDofs[i] = chunkBuf[localFrame] * invFrac;
            localFrame += stride;
        }
        desc.pData = ctx->m_chunk1Base + ctx->m_chunk1Off;
        if (ctx->m_chunk1Idx < anim->m_lastBlock) {
            desc.numFramesInChunk = anim->m_numFrames % stride;
        }
        hk_00a40a80(desc);
        localFrame = 0;
        i = 0;
        for (; i + 3 < totalDOFs; i += 4) {
            outDofs[i]     += chunkBuf[localFrame] * frac; localFrame += anim->m_maxFramesPerBlock;
            outDofs[i + 1] += chunkBuf[localFrame] * frac; localFrame += anim->m_maxFramesPerBlock;
            outDofs[i + 2] += chunkBuf[localFrame] * frac; localFrame += anim->m_maxFramesPerBlock;
            outDofs[i + 3] += chunkBuf[localFrame] * frac; localFrame += anim->m_maxFramesPerBlock;
        }
        for (; i < totalDOFs; i++) {
            outDofs[i] += chunkBuf[localFrame] * frac;
            localFrame += anim->m_maxFramesPerBlock;
        }
    }

    TimerStep("StRecomposeDChunk");
    RecompArg recomp;
    recomp.outPose = outPose;
    recomp.staticA = staticA;
    recomp.staticB = staticB;
    hk_00a45810(&recomp, outDofs, totalDOFs);

    hkFreeStack(outDofs);
    hkFreeStack(chunkBuf);
    TimerStep("");
}
