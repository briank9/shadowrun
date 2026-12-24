// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Turns a variable name such as m_maxSpeed into a readable name such as "Max Speed".
// NAME: SharedWString_MakeDisplayName
#include <new>
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t* a, const wchar_t* b, unsigned int n);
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

inline bool IsUpperOrDigit(unsigned short c)
{
    return (c >= L'A' && c <= L'Z') || (c >= L'0' && c <= L'9');
}

struct RcWStr {
    wchar_t* s;
    RcWStr& operator=(const wchar_t* src);
    RcWStr* MakeDisplayName();
};

// FUNCTION: 00469600
RcWStr* RcWStr::MakeDisplayName()
{
    if (1 < *(int*)((char*)s - 4))
        *this = s;
    wchar_t* p = s;
    int skip = 0;
    if (wcsncmp(L"m_", p, 2) == 0) {
        p += 2;
        skip = 2;
    }
    if (*p >= L'a' && *p <= L'z')
        *p -= 0x20;
    int caps = 0;
    p++;
    int len = 2;
    while (*p != 0) {
        if ((*p >= L'A' && *p <= L'Z') || (*p >= L'0' && *p <= L'9'))
            caps++;
        p++;
        len++;
    }
    if (caps != 0) {
        wchar_t* buf = new (HeapTag(DAT_0118f420)) wchar_t[len + caps];
        const wchar_t* src = s + skip;
        wchar_t* d = buf;
        *d++ = *src++;
        for (; *src != 0; src++) {
            if ((*src >= L'A' && *src <= L'Z') || (*src >= L'0' && *src <= L'9')) {
                *d++ = L' ';
                *d++ = *src;
            } else
                *d++ = *src;
        }
        *d = 0;
        *this = buf;
        Mem_FreeOrRelease(buf, DAT_011e86d8);
    }
    return this;
}
