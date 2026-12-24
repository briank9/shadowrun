// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Gets the memory of a pose for the given numbers of rotations, positions and other channels.
// NAME: FasaAnim::ChannelData::Allocate
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap86d8;
extern void* g_heap690c;
void Util_RoundUpPacked5(int* a, int* b, int* c, int* d, int* e);

struct PackedBuf {
    int pad_0[3];
    int nA;     // 0xc
    int nB;     // 0x10
    int nC;     // 0x14
    int nD;     // 0x18
    int nE;     // 0x1c
    int pad_20;
    void* buf;  // 0x24
    int size;   // 0x28
    int used;   // 0x2c
    int offB;   // 0x30
    int offC;   // 0x34
    int offD;   // 0x38
    int offE;   // 0x3c
    void Reset();
    void Init(int a, int b, int c, int d, int e);
};

// FUNCTION: 004716e0
void PackedBuf::Init(int a, int b, int c, int d, int e)
{
    if (buf)
        Mem_FreeOrRelease(buf, g_heap86d8);
    Util_RoundUpPacked5(&a, &b, &c, &d, &e);
    nA = a;
    nE = e;
    nB = b;
    nC = c;
    nD = d;
    size = (d + (a + e * 4 + b + c) * 4) * 4;
    used = 0;
    offB = a * 16;
    offC = offB + b * 16;
    offD = offC + c * 16;
    offE = offD + d * 4;
    void* p = Mem_AllocWithTlsHeap(size, g_heap690c);
    if (p == 0) throw std::bad_alloc();
    buf = p;
    Reset();
}
