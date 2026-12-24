// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Copies the names of the sounds that are to be played one after another.
// NAME: Adept::WSoundInstance::SetSoundNames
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

__forceinline unsigned int Len(const wchar_t* p) { return wcsnlen(p, 0x7fffffff); }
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
                unsigned int len = Len(src[i]);
        strs[i] = new (HeapTag(DAT_011e86d8)) wchar_t[len + 1];
        memcpy(strs[i], src[i], len * 2 + 2);
    }
}
