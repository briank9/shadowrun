// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a shared text from two texts joined together.
// NAME: SharedWString_ConstructJoined
#include <new>
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_0118f420;

struct HeapTag { void* h; HeapTag(void* x) : h(x) {} };
inline void* operator new[](unsigned int n, HeapTag t)
{
    void* p = Mem_AllocWithTlsHeap(n, t.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void*, HeapTag) {}

struct RcWStr {
    wchar_t* s;
    RcWStr(const wchar_t* a, const wchar_t* b);
};

// FUNCTION: 004673a0
RcWStr::RcWStr(const wchar_t* a, const wchar_t* b)
{
    unsigned int na = a ? wcsnlen(a, 0x7fffffff) : 0;
    unsigned int nb = b ? wcsnlen(b, 0x7fffffff) : 0;
    unsigned int len = na + nb;
    unsigned int n = len + 1;
    s = new (HeapTag(DAT_0118f420)) wchar_t[n + 2];
    *(int*)s = 1;
    s += 2;
    if (a) memcpy_s(s, n * 2, a, na * 2);
    if (b) memcpy_s(s + na, (n - na) * 2, b, nb * 2);
    s[len] = 0;
}
