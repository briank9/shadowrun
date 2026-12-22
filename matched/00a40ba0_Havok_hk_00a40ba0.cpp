// STATUS: 10.4% - timer read placed after a barrier as in the matched monitor-stream siblings
// FUNCTION: 0x00a40ba0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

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
    unsigned int out;
    int blockSize;
    int count;
    unsigned char b29;
    unsigned char b28;
    unsigned char pad[2];
    int p30;
    int p34;
    int p38;
    int p3c;
};

extern "C" void __cdecl hk_00a40a80(BlockParams bp);

struct CacheObj {
    int pad[0x20 / 4];
    int m_20;
    int m_24;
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

    void hk_00a40ba0(unsigned int frame, void* a2, unsigned int out) {
        TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
        TimerEntry* e = tb->cur;
        if (e < tb->end) {
            e->name = "TtdecompressBlockCacheD";
            _ReadWriteBarrier();
            unsigned int tsc = (unsigned int)__rdtsc();
            e->tsc = tsc;
            tb->cur = e + 1;
        }
        int blockSize = m_24;
        int total = m_20;
        unsigned int blockIdx = frame / (unsigned int)blockSize;
        int count = blockSize;
        if (count > total) {
            count = total;
            blockIdx = 0;
        }
        int start = blockSize * (int)blockIdx;
        if (start + count > total) {
            count = total - start;
        }
        int base = m_5c;
        BlockParams bp;
        bp.out = out;
        bp.blockSize = blockSize;
        bp.count = count;
        bp.b29 = m_29;
        bp.b28 = m_28;
        bp.p30 = m_30 + base;
        bp.p34 = m_34 + base;
        bp.p38 = m_38 + base;
        bp.p3c = m_54 * (int)blockIdx + m_3c + base;
        hk_00a40a80(bp);

        TimerBuf* tb2 = (TimerBuf*)TlsGetValue(g_tlsIdx);
        TimerEntry* e2 = tb2->cur;
        if (e2 < tb2->end) {
            e2->name = g_endMarker;
            _ReadWriteBarrier();
            unsigned int tsc = (unsigned int)__rdtsc();
            e2->tsc = tsc;
            tb2->cur = e2 + 1;
        }
    }
};

void anchor(CacheObj* o, unsigned int frame, void* a2, unsigned int out) {
    o->hk_00a40ba0(frame, a2, out);
}
