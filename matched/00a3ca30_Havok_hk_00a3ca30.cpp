// STATUS: MATCH
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Animation] Decompresses one block of a wavelet-compressed skeletal animation into the given chunk buffer.
// Static helper: self comes in eax because its caller (00a3cb10) is in the same file; the callee readBlock (00a3c3b0) takes out in eax.
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // DAT_0195b754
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

typedef unsigned char hkUint8;
typedef float hkReal;

struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);           // +0x14
    virtual void onStackUnderflow(void* ptr);            // +0x18
    char pad_4[0x1c];
    char* m_current;                                     // +0x20
    int pad_24;
    char* m_start;                                       // +0x28
    char* m_end;                                         // +0x2c
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void deallocateStack(void* p) {
        m_current = (char*)p;
        if (p == m_start) onStackUnderflow(p);
    }
    __forceinline void* allocateStack(int nbytes) {
        int size = (nbytes + 16) & ~15;
        char* current = m_current;
        char* next = current + size;
        if (next <= m_end) { m_current = next; return current; }
        return onStackOverflow(size);
    }
};

struct QuantizationFormat {
    hkUint8 m_maxBitWidth;
    hkUint8 m_preserved;
    hkReal m_scale;
    hkReal m_offset;
};
struct RunLengthFormat {
    unsigned m_bitWidth;
    unsigned m_zeroValue;
    unsigned m_preserved;
};
struct BlockInfo {               // passed by value (0x1c bytes)
    unsigned m_numTracks;
    int m_numSamples;
    hkUint8 m_preserved;
    hkUint8 m_maxBitWidth;
    const hkReal* m_offsets;
    const hkReal* m_scales;
    const hkUint8* m_bitWidths;
    const hkUint8* m_data;
};

int getSizeInBytes(int numSamples, const QuantizationFormat& format);                                                  // 00aa33a0
int readRunLength(const hkUint8* src, const RunLengthFormat& format, hkUint8* dst, int numBytes);                    // 00aa3080
void dequantize(const hkUint8* src, const QuantizationFormat& format, hkReal* dst, int numSamples);                  // 00aa2c30
void inverseWavelet(hkReal* data, int numSamples);                                                                   // 00aa2060

// 00a3c3b0: takes out in eax, the BlockInfo by value on the stack
static __declspec(noinline) void readBlock(BlockInfo info, hkReal* out)
{
    QuantizationFormat format;
    format.m_maxBitWidth = info.m_maxBitWidth;
    format.m_preserved = info.m_preserved;
    RunLengthFormat rle;
    rle.m_preserved = info.m_preserved;

    int size = getSizeInBytes(info.m_numSamples, format);
    hkUint8* tmp = (hkUint8*)hkThreadMemory::getInstance().allocateStack(size);

    const hkUint8* data = info.m_data;
    for (unsigned i = 0; i < info.m_numTracks; ++i) {
        format.m_offset = info.m_offsets[i];
        format.m_scale = info.m_scales[i];
        format.m_maxBitWidth = info.m_bitWidths ? info.m_bitWidths[i] : info.m_maxBitWidth;
        int numBytes = getSizeInBytes(info.m_numSamples, format);
        rle.m_bitWidth = format.m_maxBitWidth;
        int range = 1 << rle.m_bitWidth;
        rle.m_zeroValue = (int)(-format.m_offset * (double)range / format.m_scale);
        if (rle.m_zeroValue == (unsigned)range) rle.m_zeroValue -= 1;
        data += readRunLength(data, rle, tmp, numBytes);
        dequantize(tmp, format, out, info.m_numSamples);
        inverseWavelet(out, info.m_numSamples);
        out += info.m_numSamples;
    }

    hkThreadMemory::getInstance().deallocateStack(tmp);
}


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

// FUNCTION: 00a3ca30 ?DecompressBlockCacheWavelet@@YAXPAUCacheObj@@IPAMI@Z
static __declspec(noinline) void DecompressBlockCacheWavelet(CacheObj* o, unsigned int frame, float* out, unsigned int numTracks) {
    TIMER_MARK("TtdecompressBlockCacheW");
    int base = o->m_54;
    BlockInfo bp;
    bp.m_numTracks = numTracks;
    bp.m_numSamples = o->m_24;
    bp.m_preserved = o->m_29;
    bp.m_maxBitWidth = o->m_28;
    bp.m_offsets = (const float*)(o->m_30 + base);
    bp.m_scales = (const float*)(o->m_34 + base);
    bp.m_bitWidths = (const unsigned char*)(o->m_38 + base);
    const int* blockOffsets = (const int*)(o->m_44 + base);
    bp.m_data = (const unsigned char*)(blockOffsets[frame / (unsigned)o->m_24] + o->m_4c + base);
    readBlock(bp, out);
    TIMER_MARK(g_endMarker);
}

struct hkaChunkCache {
    virtual void v0();
    virtual void v1();
    virtual float* getChunk(int key, int size);       // 0x08
    virtual float* allocateChunk(int key, int size);  // 0x0c
};
struct SampleContext { hkaChunkCache* m_cache; };

// 00a3cb10, the caller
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
        DecompressBlockCacheWavelet(o, frame, chunk, numTracks);
    }
    TIMER_MARK(g_endMarker);
    return chunk;
}
