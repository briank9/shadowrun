// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Lets go of the old text (one byte per character) and stores a copy of a new one.
// NAME: SharedString_AssignText
#include <new>
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_0118f424;
extern void* DAT_011e86d8;

struct RcStr {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    RcStr& operator=(const char* src);
};

// FUNCTION: 00467930
RcStr& RcStr::operator=(const char* src)
{
    if (s != 0 && InterlockedDecrement(Rc()) == 0)
        Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    if (!src) s = 0;
    else {
    unsigned int n = strnlen(src, 0x7fffffff) + 1;
    int* p = (int*)Mem_AllocWithTlsHeap(n + 4, DAT_0118f424);
    if (!p) throw std::bad_alloc();
    s = (char*)p;
    *p = 1;
    s += 4;
    memcpy_s(s, n, src, n);
    }
    return *this;
}
