// STATUS: 1.9% partial
// FUNCTION: 00a40df0
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    void __cdecl FUN_00a44e50(void* staticData, int numTracks, void* counts);
    int __cdecl Math_RoundDoubleToInt64(double t);
    void __cdecl hk_00a40a80(void* ctx, void* out);
}
extern unsigned long DAT_0195b8f8;
extern unsigned long DAT_0195b754;
extern char DAT_00f2f250;

struct A40D_MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct A40D_Mon { unsigned int pad0; A40D_MonEntry* cur; unsigned int pad8; A40D_MonEntry* end; };
static inline void monPush(const char* name) {
    A40D_Mon* m = (A40D_Mon*)TlsGetValue(DAT_0195b8f8);
    A40D_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct A40D_Mem {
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

struct A40D_Anim {
    void* vftable;
    short m_memSize;
    short m_refCount;
    int pad08[6];
    int m_numFrames;
    int m_blockSize;
    unsigned char b28, b29, b2a, b2b;
    int m_off0, m_off1, m_off2;
    char pad38[0x0c];
    int m_staticOff;
    int pad48;
    int m_base;
    int pad50;
    unsigned int m_maxChunk;
};

struct A40D_Chunk {
    A40D_Anim* anim;
    int pad04[2];
    int dataOff;
    int pad10[2];
    int blockOff;
    unsigned int chunkIdx;
    unsigned char flags;
};

void __cdecl hkDeltaCompressedSkeletalAnimation_sample(float time, int numTracks, int arg3, A40D_Chunk* ch, int mode) {
    A40D_Anim* anim = ch->anim;
    if (anim) {
        anim->m_refCount = 1;
    }
    monPush("StStaticD");
    int counts[12];
    FUN_00a44e50((char*)anim->m_base + ch->dataOff, numTracks, counts);
    int total = counts[6] + counts[7] + counts[8];
    monPush("StDecompressDChunk");
    int frame = Math_RoundDoubleToInt64((double)time);
    int maxF = anim->m_numFrames - 2;
    if (frame > maxF) frame = maxF;
    float frac = time - (float)frame;
    if (frac > 1.0f) frac = 1.0f;
    float invFrac = 1.0f - frac;
    int bs = anim->m_blockSize;
    A40D_Mem* mem = (A40D_Mem*)TlsGetValue(DAT_0195b754);
    int sz1 = (bs * total * 4 + 0x10) & ~0x0f;
    char* b1 = mem->cur;
    if (b1 + sz1 > mem->end) b1 = mem->vf14(sz1); else mem->cur = b1 + sz1;
    mem = (A40D_Mem*)TlsGetValue(DAT_0195b754);
    int sz2 = (total * 4 + 0x10) & ~0x0f;
    char* b2 = mem->cur;
    if (b2 + sz2 > mem->end) b2 = mem->vf14(sz2); else mem->cur = b2 + sz2;
    int blkFrames = (anim->m_numFrames < bs) ? anim->m_numFrames : bs;
    if (ch->chunkIdx < anim->m_maxChunk) {
        blkFrames = anim->m_numFrames % bs;
    }
    struct { int total, bs, blkFrames; unsigned char b29, b2a; int o0, o1, o2, base; } ctx = {
        total, bs, blkFrames, anim->b29, anim->b2a,
        anim->m_off0 + ch->dataOff, anim->m_off1 + ch->dataOff, anim->m_off2 + ch->dataOff,
        ch->blockOff + ch->flags
    };
    if (mode == 3) {
        hk_00a40a80(&ctx, b1);
        float* blk = (float*)b1;
        float* dst = (float*)b2;
        int off = frame % bs;
        for (int i = 0; i < total; ++i, off += bs) {
            dst[i] = blk[off] * invFrac + blk[off + 1] * frac;
        }
    }
    monPush(&DAT_00f2f250);
}
