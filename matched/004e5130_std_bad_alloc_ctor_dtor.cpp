// STATUS: 38.6% same code, register assignment differs (orig this=ebx/src=ebp, n left in memory: `cmp [n],esi` after xor esi)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

struct HeapTag { void* h; HeapTag(void* x) : h(x) {} };
inline void* operator new[](unsigned int n, HeapTag t)
{
    void* p = Mem_AllocWithTlsHeap(n, t.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void*, HeapTag) {}

struct StrList {
    char pad_0[0x14];
    int count;          // +0x14
    wchar_t** strs;     // +0x18
    void Init(int n, const wchar_t** src);
};

// FUNCTION: 004e5130
void StrList::Init(int n, const wchar_t** src)
{
    count = n;
    strs = new (HeapTag(DAT_011e86d8)) wchar_t*[n];
    for (int i = 0; i < n; i++) {
        unsigned int len = wcsnlen(src[i], 0x7fffffff);
        strs[i] = new (HeapTag(DAT_011e86d8)) wchar_t[len + 1];
        memcpy(strs[i], src[i], len * 2 + 2);
    }
}
