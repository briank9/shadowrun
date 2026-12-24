// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a shared text (one byte per character) from two texts joined together.
// NAME: SharedString_ConstructJoined
#include <new>
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_0118f424;

struct RcStr {
    char* s;
    RcStr(const char* a, const char* b);
};

// FUNCTION: 004674b0
RcStr::RcStr(const char* a, const char* b)
{
    unsigned int na = a ? strnlen(a, 0x7fffffff) : 0;
    unsigned int nb = b ? strnlen(b, 0x7fffffff) : 0;
    unsigned int n = na + nb + 1;
    int* p = (int*)Mem_AllocWithTlsHeap(n + 4, DAT_0118f424);
    if (!p) throw std::bad_alloc();
    s = (char*)p;
    *p = 1;
    s += 4;
    if (a) memcpy_s(s, n, a, na);
    if (b) memcpy_s(s + na, n - na, b, nb);
    s[na + nb] = 0;
}
