// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Gets the memory of a pose with the same numbers of channels as another one.
// NAME: FasaAnim::ChannelData::AllocateLike
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap86d8;
extern void* g_heap690c;

struct PackedBuf {
    int pad_0[3];
    unsigned int nA;     // 0xc
    unsigned int nB;     // 0x10
    unsigned int nC;     // 0x14
    unsigned int nD;     // 0x18
    unsigned int nE;     // 0x1c
    int pad_20;
    void* buf;  // 0x24
    int size;   // 0x28
    int used;   // 0x2c
    int offB;   // 0x30
    int offC;   // 0x34
    int offD;   // 0x38
    int offE;   // 0x3c
    void Reset();
    void Assign(const PackedBuf& o);
};

// FUNCTION: 004717c0
void PackedBuf::Assign(const PackedBuf& o)
{
    if (buf)
        Mem_FreeOrRelease(buf, g_heap86d8);
    nA = o.nA;
    nB = o.nB;
    nC = o.nC;
    nD = o.nD;
    nE = o.nE;
    used = o.used;
    offB = o.offB;
    offC = o.offC;
    offD = o.offD;
    offE = o.offE;
    nA = ((nA * 16 + 127) >> 4) & ~7;
    nB = ((nB * 16 + 127) >> 4) & ~7;
    nC = ((nC * 16 + 127) >> 4) & ~7;
    nD = ((nD * 4 + 127) >> 2) & ~31;
    nE = ((nE * 64 + 127) >> 6) & ~1;
    size = (nD + (nA + nE * 4 + nB + nC) * 4) * 4;
    void* p = Mem_AllocWithTlsHeap(size, g_heap690c);
    if (p == 0) throw std::bad_alloc();
    buf = p;
    Reset();
}
