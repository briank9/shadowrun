// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a shared text from at most a given number of characters of another text.
// NAME: SharedWString_ConstructMax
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
    RcWStr(const wchar_t* src, unsigned int maxlen);
};

// FUNCTION: 00467700
RcWStr::RcWStr(const wchar_t* src, unsigned int maxlen)
{
    if (!src) { s = 0; return; }
    unsigned int n = wcsnlen(src, maxlen) + 1;
    s = new (HeapTag(DAT_0118f420)) wchar_t[n + 2];
    *(int*)s = 1;
    s += 2;
    memcpy_s(s, n * 2, src, n * 2);
    s[n - 1] = 0;
}
