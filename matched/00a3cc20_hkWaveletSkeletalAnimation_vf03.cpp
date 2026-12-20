// STATUS: 6.4% partial
// FUNCTION: 00a3cc20
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    void __cdecl FUN_00a44e50(void* staticData, int numTracks, void* counts);
    int __cdecl Math_RoundDoubleToInt64(double t);
    void __cdecl hk_00a3ca30(void* self, int frame, float* out, int n);
    float* __cdecl hk_00a3cb10(void* self, int frame, int cache);
}
extern unsigned long DAT_0195b8f8;
extern unsigned long DAT_0195b754;
extern char DAT_00f2f250;

struct A3CC_MonEntry { const char* name; unsigned int tsc; unsigned int pad; const char* tag; };
struct A3CC_Mon { unsigned int pad0; A3CC_MonEntry* cur; unsigned int pad8; A3CC_MonEntry* end; };
static inline void monPush(const char* name, const char* tag) {
    A3CC_Mon* m = (A3CC_Mon*)TlsGetValue(DAT_0195b8f8);
    A3CC_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        e->tag = tag;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct A3CC_Mem {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual char* vf14(int size);
    int pad04[2];
    char* cur;
    int pad10[2];
    char* end;
};

struct hkWaveletSkeletalAnimation {
    char pad00[0x10];
    int m_numTracks;
    char pad14[0x0c];
    int m_numFrames;
    int m_blockSize;
    char pad28[4];
    int m_totalDof;
    char pad30[0x0c];
    char* m_data;
    char pad40[0x14];
    int m_staticOff;

    void __thiscall vf03(float time, int numTracks, float* out, int cache);
};

void __thiscall hkWaveletSkeletalAnimation::vf03(float time, int numTracks, float* out, int cache) {
    monPush("StStaticW", "tag1");
    int counts[12];
    int total = m_totalDof;
    if (numTracks != m_numTracks) {
        FUN_00a44e50(m_data + m_staticOff, numTracks, counts);
        total = counts[6] + counts[7] + counts[8];
    }
    monPush("StDecompressW", "tag2");
    int frame = Math_RoundDoubleToInt64((double)time);
    int maxF = m_numFrames - 2;
    if (frame > maxF) frame = maxF;
    float frac = time - (float)frame;
    if (frac > 1.0f) frac = 1.0f;
    float invFrac = 1.0f - frac;
    int bs = m_blockSize;
    A3CC_Mem* mem = (A3CC_Mem*)TlsGetValue(DAT_0195b754);
    int sz1 = (bs * total * 4 + 0x10) & ~0x0f;
    char* b1 = mem->cur;
    if (b1 + sz1 > mem->end) b1 = mem->vf14(sz1); else mem->cur = b1 + sz1;
    mem = (A3CC_Mem*)TlsGetValue(DAT_0195b754);
    int sz2 = (total * 4 + 0x10) & ~0x0f;
    char* b2 = mem->cur;
    if (b2 + sz2 > mem->end) b2 = mem->vf14(sz2); else mem->cur = b2 + sz2;
    float* blk = (float*)b1;
    if (cache) {
        float* c = hk_00a3cb10(this, frame, cache);
        if (c) blk = c;
        else hk_00a3ca30(this, frame, blk, total);
    } else {
        hk_00a3ca30(this, frame, blk, total);
    }
    monPush("StInterp", "tag3");
    int off = frame % bs;
    float* dst = (float*)b2;
    if (off + 1 != bs) {
        for (int i = 0; i < total; ++i, off += bs) {
            dst[i] = blk[off] * invFrac + blk[off + 1] * frac;
        }
    } else {
        for (int i = 0; i < total; ++i, off += bs) {
            dst[i] = blk[off] * invFrac;
        }
    }
    monPush(&DAT_00f2f250, "tag4");
}
