// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Makes a stream in memory large enough for more data.
// NAME: IO::DynamicStream::Reserve
// IO::DynamicStream::vf04: make room for n more bytes past the cursor (grow to 2x, copy, free the old buffer).
#include <new>
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                   // DAT_011e86d8

namespace IO {
struct DynamicStream {
    virtual void vf00();
    virtual bool vf04(unsigned int n);
    char pad_4[8];
    char* buf;          // +0x0c
    char* cur;          // +0x10
    char* f14;          // +0x14
    unsigned int size;  // +0x18
    unsigned int cap;   // +0x1c
};

// FUNCTION: 00490230
bool DynamicStream::vf04(unsigned int n) {
    int pos = cur - buf;
    unsigned int need = n + pos;
    if (cap < need) {
        cap = need * 2;
        char* nb = (char*)Mem_AllocWithTlsHeap(cap, g_heap);
        if (!nb) throw std::bad_alloc();
        memcpy_s(nb, cap, buf, size);
        Mem_FreeOrRelease(buf, g_heap);
        buf = nb;
        cur = nb + pos;
        f14 = nb + pos;
        size = need;
    } else if (need > size) {
        size = need;
    }
    return true;
}
}
