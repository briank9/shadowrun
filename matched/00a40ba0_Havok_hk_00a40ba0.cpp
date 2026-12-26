// STATUS: MATCH - wrong parameter count (ret N of the original), file-static function, block size read through a const reference
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Animation] Unpacks the block of a delta-compressed animation that holds the given frame, with time measurement.
// NAME: Havok::Delta_DecompressBlock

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

struct TrackQuant { unsigned char type; unsigned char packing; float scale; float offset; };
extern "C" void __cdecl fn_00aa2c30(const unsigned char* data, const TrackQuant* q, float* out, int count);
extern "C" void __cdecl fn_00aa3740(float* out, int count);
extern "C" int __cdecl fn_00aa33a0(int count, const TrackQuant* q);
struct BlockParams {
    unsigned int numTracks;
    int blockSize;
    int count;
    unsigned char packing;
    unsigned char defaultType;
    const float* offsets;
    const float* scales;
    const unsigned char* types;
    const unsigned char* data;
};
struct CacheObj {
    int pad[0x20 / 4];
    int m_20;
    int m_24;
    __forceinline int BlockSize() const { return m_24; }
    unsigned char m_28;
    unsigned char m_29;
    unsigned char pad2a[2];
    int pad2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int pad40[0x14 / 4];
    int m_54;
    int m_58;
    int m_5c;

};
static __declspec(noinline) void DecompressBlock(float* out, BlockParams bp) {
    TrackQuant q; q.packing = bp.packing; int ofs = 0;
    for (unsigned int i = 0; i < bp.numTracks; ++i) {
        q.offset = bp.offsets[i]; q.scale = bp.scales[i]; q.type = bp.types ? bp.types[i] : bp.defaultType;
        fn_00aa2c30(bp.data + ofs, &q, out, bp.count);
        fn_00aa3740(out, bp.count);
        out += bp.blockSize;
        ofs += fn_00aa33a0(bp.count, &q);
    }
}
// FUNCTION: 00a40ba0
static __declspec(noinline) void DecompressBlockCache(CacheObj* o, unsigned int frame, float* out, unsigned int numTracks) {
        TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
        TimerEntry* e = tb->cur;
        if (e < tb->end) {
            e->name = "TtdecompressBlockCacheD";
            _ReadWriteBarrier();
            volatile unsigned int tsc = (unsigned int)__rdtsc();
            e->tsc = tsc;
            tb->cur = e + 1;
        }
unsigned int blockIdx = frame / (unsigned int)o->m_24; int count = o->m_24; if (count > o->m_20) { count = o->m_20; blockIdx = 0; } if ((int)(o->m_24 * blockIdx) + count > o->m_20) count = o->m_20 - o->m_24 * blockIdx; int blockSize = o->m_24;
        int base = o->m_5c;
        BlockParams bp;
        bp.numTracks = numTracks;
        bp.blockSize = blockSize;
        bp.count = count;
        bp.packing = o->m_29;
        bp.defaultType = o->m_28;
        bp.offsets = (const float*)( o->m_30 + base);
        bp.scales = (const float*)( o->m_34 + base);
        bp.types = (const unsigned char*)( o->m_38 + base);
        bp.data = (const unsigned char*)( o->m_54 * (int)blockIdx + o->m_3c + base);
        DecompressBlock(out, bp);

        TimerBuf* tb2 = (TimerBuf*)TlsGetValue(g_tlsIdx);
        TimerEntry* e2 = tb2->cur;
        if (e2 < tb2->end) {
            e2->name = g_endMarker;
            _ReadWriteBarrier();
            volatile unsigned int tsc = (unsigned int)__rdtsc();
            e2->tsc = tsc;
            tb2->cur = e2 + 1;
        }
    }
CacheObj* NextCacheObj();
void DecompressBlockCacheUser(unsigned int f, float* out, unsigned int n) { DecompressBlockCache(NextCacheObj(), f, out, n); }
