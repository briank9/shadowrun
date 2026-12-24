// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a shared text (one byte per character) from a text and one more character.
// NAME: SharedString_ConstructAppendChar
#include <new>
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_0118f424;

struct RcStr {
    char* s;
    RcStr(const char* src, char c);
};

// FUNCTION: 00467650
RcStr::RcStr(const char* src, char c)
{
    unsigned int n;
    if (src) n = strnlen(src, 0x7fffffff) + 2;
    else n = 2;
    int* p = (int*)Mem_AllocWithTlsHeap(n + 4, DAT_0118f424);
    if (!p) throw std::bad_alloc();
    s = (char*)p;
    *p = 1;
    s += 4;
    if (src) memcpy_s(s, n, src, n - 2);
    s[n - 2] = c;
    s[n - 1] = 0;
}
