// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a shared text (one byte per character) from at most a given number of characters.
// NAME: SharedString_ConstructMax
#include <new>
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_0118f424;

struct RcStr {
    char* s;
    RcStr(const char* src, unsigned int maxLen);
};

// FUNCTION: 004677b0
RcStr::RcStr(const char* src, unsigned int maxLen)
{
    if (!src) { s = 0; return; }
    unsigned int n = strnlen(src, maxLen) + 1;
    if (n > maxLen + 1) n = maxLen + 1;
    int* p = (int*)Mem_AllocWithTlsHeap(n + 4, DAT_0118f424);
    if (!p) throw std::bad_alloc();
    s = (char*)p;
    *p = 1;
    s += 4;
    memcpy_s(s, n, src, n);
    s[n - 1] = 0;
}
