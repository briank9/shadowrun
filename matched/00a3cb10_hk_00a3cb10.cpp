// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Returns one decompressed block of a wavelet-compressed skeletal animation, taking it from the chunk cache or decompressing it into a new cache entry.
// NOTE: J_(self) is a no-code join (x ? x : x): it loads the parameter up front, so the first timer stamp can use its dead stack slot.
// The static callee DecompressBlockCache is 00a3ca30; it must be in this file for its register arguments.
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b8f8
extern "C" const char g_endMarker[]; // 0xf2f250

struct TimerEntry {
    const char* name;
    unsigned int tsc;
    unsigned int pad;
};

struct TimerBuf {
    int pad;
    TimerEntry* cur;
    int pad8;
    TimerEntry* end;
};

struct BlockParams {
    unsigned int numTracks;
    int blockSize;
    unsigned char packing;
    unsigned char defaultType;
    const float* offsets;
    const float* scales;
    const unsigned char* types;
    const unsigned char* data;
};
struct CacheObj {
    int pad[0x10 / 4];
    int m_10;
    int pad14[4];
    int m_24;               // block size in frames
    unsigned char m_28;
    unsigned char m_29;
    int pad2c;
    int m_30;               // offsets into the data buffer at m_54
    int m_34;
    int m_38;
    int pad3c[2];
    int m_44;
    int pad48;
    int m_4c;
    int pad50;
    int m_54;
};
void DecompressBlock(float* out, BlockParams bp);   // 00a3c3b0
void ExtUse(unsigned*); // never called: marks the timer stamp address-taken
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define TIMER_MARK(label) do { unsigned ticks; if (0) ExtUse(&ticks); TIMER_AT(label, ticks); } while (0)
#define TIMER_AT(label, ticks) do {                                            \
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);                      \
    TimerEntry* e = tb->cur;                                              \
    if (e < tb->end) {                                                    \
        e->name = (label);                                                \
        _ReadWriteBarrier();                                              \
        ticks = (unsigned)__rdtsc();                                      \
        _ReadWriteBarrier();                                              \
        e->tsc = ticks;                                                   \
        tb->cur = e + 1;                                                  \
    }                                                                     \
} while (0)

static __declspec(noinline) void DecompressBlockCache_00a3ca30(CacheObj* o, unsigned int frame, float* out, unsigned int numTracks) {
    TIMER_MARK("TtdecompressBlockCacheW");
    int base = o->m_54;
    BlockParams bp;
    bp.numTracks = numTracks;
    bp.blockSize = o->m_24;
    bp.packing = o->m_29;
    bp.defaultType = o->m_28;
    bp.offsets = (const float*)(o->m_30 + base);
    bp.scales = (const float*)(o->m_34 + base);
    bp.types = (const unsigned char*)(o->m_38 + base);
    const int* blockOffsets = (const int*)(o->m_44 + base);
    bp.data = (const unsigned char*)(blockOffsets[frame / (unsigned)o->m_24] + o->m_4c + base);
    DecompressBlock(out, bp);
    TIMER_MARK(g_endMarker);
}

struct hkaChunkCache {
    virtual void v0();
    virtual void v1();
    virtual float* getChunk(int key, int size);       // 0x08
    virtual float* allocateChunk(int key, int size);  // 0x0c
};
struct SampleContext { hkaChunkCache* m_cache; };

// FUNCTION: 00a3cb10 ?GetCachedBlock@@YAPAMPAUCacheObj@@IHPAUSampleContext@@@Z
float* GetCachedBlock(CacheObj* self, unsigned int frame, int numTracks, SampleContext* ctx) {
    CacheObj* o = J_(self);
    TIMER_MARK("TtcacheW");
    int bs = o->m_24;
    int key = (int)(frame / (unsigned)bs) * (o->m_10 + 1) + (int)o;
    int size = bs * numTracks * sizeof(float);
    float* chunk = ctx->m_cache->getChunk(key, size);
    if (!chunk) {
        chunk = ctx->m_cache->allocateChunk(key, size);
        if (!chunk) {
            TIMER_MARK(g_endMarker);
            return 0;
        }
        DecompressBlockCache_00a3ca30(o, frame, chunk, numTracks);
    }
    TIMER_MARK(g_endMarker);
    return chunk;
}
