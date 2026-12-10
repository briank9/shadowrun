// STATUS: 95.3% only the frame is 4 bytes short (orig sub esp,0x3c: an unused 4-byte slot at esp+0x18 below the exception temps); code otherwise identical. Stream dtor removed by LTCG (unwind funclet calls 0x484c20).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, int heap);
extern int g_heap;
int Rand_NextWord();

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

namespace IO {
struct Stream {
    virtual ~Stream();
    virtual void v1();
    virtual void v2();
    virtual void v3(int);
    int f4;
    int f8;

    int f0c;
    int f10;
    int f14;
    int f18;


    Stream(void* a, int b, int c);
    void PutBit(bool* p);
    void Flush();
    void GetBit(bool* p);
};
}

IO::Stream::~Stream() {}

// FUNCTION: 0049e8b0 ?BitStreamTest@@YA_NH@Z
bool BitStreamTest(int n)
{
    bool* a = (bool*)GameNew(n);
    bool* b = (bool*)GameNew(n);
    int i;
    for (i = 0; i < n; i++)
        a[i] = Rand_NextWord() % 10 > 4;
    int bytes = (int)((float)n * 0.125);
    if (n - bytes * 8 != 0)
        bytes++;
    void* buf = GameNew(bytes);
    IO::Stream s(buf, bytes, 0);
    for (i = 0; i < n; i++)
        s.PutBit(a + i);
    s.Flush();
    IO::Stream* st = &s;
    st->v3(0);
    s.f4 = -20;
    for (i = 0; i < n; i++)
        s.GetBit(b + i);
    Mem_FreeOrRelease(buf, g_heap);
    Mem_FreeOrRelease(a, g_heap);
    Mem_FreeOrRelease(b, g_heap);
    return true;
}


