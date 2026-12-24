// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Lets go of the old text and stores a copy of a new one.
// NAME: SharedWString_AssignText
#include <new>
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_0118f420;
extern void* DAT_011e86d8;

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
    long* Rc() const { return (long*)((char*)s - 4); }
    RcWStr& operator=(const wchar_t* src);
};

// FUNCTION: 00467860
RcWStr& RcWStr::operator=(const wchar_t* src)
{
    if (s != 0 && InterlockedDecrement(Rc()) == 0)
        Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8);
    if (!src)
        s = 0;
    else {
        unsigned int n = wcsnlen(src, 0x7fffffff) + 1;
        s = new (HeapTag(DAT_0118f420)) wchar_t[n + 2];
        *(int*)s = 1;
        s += 2;
        memcpy_s(s, n * 2, src, n * 2);
    }
    return *this;
}
