// COMPILER: CL2005
// CFLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <intrin.h>
extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long DAT_0195b8f8;
extern unsigned long DAT_0195b754;
extern const char DAT_00fc9640[];

struct TimerStream {
    char pad00[4];
    unsigned int* m_cur;
    char pad08[4];
    unsigned int* m_end;
};

struct hkMemory {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* allocateStack(int nbytes);
    virtual void deallocateStack(void* ptr);
    void deallocateChunk(void* ptr, int nbytes, int cls);
    char pad04[0x20 - 4];
    void* m_stackCur;
    char pad24[4];
    void* m_stackLast;
    void* m_stackEnd;
};

struct hkArrayBase {
    float* m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern void __cdecl Buffer_ReallocWithCopy(hkArrayBase* arr, int numElem, int elemSize);

struct hkLocalArray {
    float* m_data;
    int m_size;
    int m_capacityAndFlags;
    void* m_localMemory;

    __forceinline hkLocalArray(int cap) : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {
        hkMemory* mem = (hkMemory*)TlsGetValue(DAT_0195b754);
        int aligned = (cap * 4 + 0x10) & -0x10;
        void* p = mem->m_stackCur;
        if ((char*)p + aligned > (char*)mem->m_stackEnd) {
            p = mem->allocateStack(aligned);
        } else {
            mem->m_stackCur = (char*)p + aligned;
        }
        m_localMemory = p;
        m_data = (float*)p;
        m_capacityAndFlags = cap | 0x80000000;
    }
    __forceinline ~hkLocalArray() {
        hkMemory* mem = (hkMemory*)TlsGetValue(DAT_0195b754);
        mem->m_stackCur = m_localMemory;
        if (m_localMemory == mem->m_stackLast) {
            mem->deallocateStack(m_localMemory);
        }
        if (m_capacityAndFlags >= 0) {
            ((hkMemory*)TlsGetValue(DAT_0195b754))->deallocateChunk(
                m_data, (m_capacityAndFlags & 0x3fffffff) * 4, 0x15);
        }
    }
    __forceinline void setSize(int n) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < n) {
            int dbl = cap * 2;
            Buffer_ReallocWithCopy((hkArrayBase*)this, n < dbl ? dbl : n, 4);
        }
        m_size = n;
    }
};

struct RangeInfo {
    char pad00[0x18];
    int a;
    int b;
    int c;
};

extern void __cdecl FUN_00a44e50(int base, float time, RangeInfo* out);
extern float* __cdecl hk_00a40ca0(void* anim, int frame, int base, int* cache);
extern void __cdecl hk_00a40ba0(int frame, float* buf, int numElems);

struct RecomposeCtx {
    float time;
    int base;
    int extra;
};
extern void __cdecl hk_00a45810(RecomposeCtx* ctx, float* sample, void* out);

struct hkDeltaCompressedSkeletalAnimation {
    char pad00[0x0c];
    float m_duration;
    float m_prevTime;
    char pad14[0x20 - 0x14];
    int m_numFrames;
    int m_numPerBlock;
    char pad28[4];
    int m_numTracks;
    char pad30[0x44 - 0x30];
    int m_offset44;
    char pad48[4];
    int m_offset4c;
    char pad50[0x5c - 0x50];
    int m_base5c;

    void sampleTracks(float time, void* out, int cache);
};

// FUNCTION: 00a41340
void hkDeltaCompressedSkeletalAnimation::sampleTracks(float time, void* out, int cache)
{
    TimerStream* ts = (TimerStream*)TlsGetValue(DAT_0195b8f8);
    if (ts->m_cur < ts->m_end) {
        ts->m_cur[0] = (unsigned int)"LtSampleDelta";
        ts->m_cur[3] = (unsigned int)"StTrackAnalysis";
        ts->m_cur[1] = (unsigned int)__rdtsc();
        ts->m_cur += 4;
    }

    int base = m_offset44 + m_base5c;
    int numTracks = m_numTracks;
    if (time != m_prevTime) {
        RangeInfo ri;
        FUN_00a44e50(base, time, &ri);
        numTracks = ri.a + ri.b + ri.c;
    }

    float frameStep = m_duration / (float)(unsigned int)(m_numFrames - 1);
    float fFrame = time / frameStep;
    int frame = (int)fFrame;
    if (frame > m_numFrames - 2) frame = m_numFrames - 2;
    double delta = (double)(fFrame - (float)frame);
    if (delta > 1.0) delta = 1.0;
    float invDelta = 1.0f - (float)delta;

    hkLocalArray sample(numTracks);
    sample.setSize(numTracks);
    int blockSize = m_numPerBlock * numTracks;
    hkLocalArray block(blockSize);
    block.setSize(blockSize);

    float* src = cache ? hk_00a40ca0(this, frame, base, &cache) : 0;
    if (!src) {
        hk_00a40ba0(frame, block.m_data, numTracks);
        src = block.m_data;
    }

    int rem = frame % m_numPerBlock;
    if (rem + 1 != m_numPerBlock) {
        for (int i = 0; i < numTracks; ++i) {
            sample.m_data[i] = (float)(src[rem] * invDelta + src[rem + 1] * delta);
            rem += m_numPerBlock;
        }
    } else {
        for (int i = 0; i < numTracks; ++i) {
            sample.m_data[i] = src[rem] * invDelta;
            rem += m_numPerBlock;
        }
        float* src2 = cache ? hk_00a40ca0(this, frame + 1, base, &cache) : 0;
        if (!src2) {
            hk_00a40ba0(frame + 1, block.m_data, numTracks);
            src2 = block.m_data;
        }
        int idx2 = 0;
        for (int i = 0; i < numTracks; ++i) {
            sample.m_data[i] = (float)(sample.m_data[i] + src2[idx2] * delta);
            idx2 += m_numPerBlock;
        }
    }

    ts = (TimerStream*)TlsGetValue(DAT_0195b8f8);
    if (ts->m_cur < ts->m_end) {
        ts->m_cur[0] = (unsigned int)"StRecomposeD";
        ts->m_cur[1] = (unsigned int)__rdtsc();
        ts->m_cur += 3;
    }

    RecomposeCtx ctx;
    ctx.time = time;
    ctx.base = base;
    ctx.extra = m_offset4c + m_base5c;
    hk_00a45810(&ctx, sample.m_data, out);

    ts = (TimerStream*)TlsGetValue(DAT_0195b8f8);
    if (ts->m_cur < ts->m_end) {
        ts->m_cur[0] = (unsigned int)DAT_00fc9640;
        ts->m_cur[1] = (unsigned int)__rdtsc();
        ts->m_cur += 3;
    }
}
