// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a shared text from a given number of characters.
// NAME: SharedWString_Init
#include <new>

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
    void init(const wchar_t*, unsigned);
};

// FUNCTION: 00467230
void RcWStr::init(const wchar_t* src, unsigned n) {
    s = new (HeapTag(DAT_0118f420)) wchar_t[n + 2];
    *(int*)s = 1;
    s += 2;
    memcpy_s(s, n * 2, src, n * 2);
}
