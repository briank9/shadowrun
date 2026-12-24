// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Returns a path without the content folder in lower case; a part from "{" on stays as it is.
// NAME: Path_MakeContentRelative
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char* s, const char* f);
extern "C" __declspec(dllimport) unsigned int __cdecl _mbstrnlen(const unsigned char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl _mbslwr_s(unsigned char* s, unsigned int size);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

// NOTE: Tn(x) below is a no-code value join (x ? x : x); it only decides which register the heap pointer is loaded into.
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct String {
    char* s;
    String(const char* p) { if (p == 0) s = 0; else Init(p, strnlen(p, 0x7fffffff) + 1); }
    ~String() { if (s != 0) { long* rc = (long*)(s - 4); if (InterlockedDecrement(rc) == 0) Mem_FreeOrRelease(rc, Tn(DAT_011e86d8)); } }
    __declspec(noinline) void Init(const char* p, unsigned int n);       // 0x4672b0
    __declspec(noinline) String& operator=(const char* p);               // 0x467930
    __declspec(noinline) String& operator+=(const char* p);              // 0x45cc40
    void MakeLower() {
        if (*(int*)(s - 4) > 1) *this = s;
        unsigned char* p = (unsigned char*)s;
        _mbslwr_s(p, _mbstrnlen(p, 0x7fffffff) + 1);
    }
};

void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_0118f424;
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
void String::Init(const char* p, unsigned int n) {
    s = (char*)Mem_AllocWithTlsHeap(n + 4, DAT_0118f424);
    if (!s) throw std::bad_alloc();
    *(int*)s = 1; s += 4; memcpy_s(s, n, p, n);
}
String& String::operator=(const char* p) {
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    if (!p) s = 0; else Init(p, strnlen(p, 0x7fffffff) + 1);
    return *this;
}
String& String::operator+=(const char* p) {
    unsigned int a = strnlen(s, 0x7fffffff), b = strnlen(p, 0x7fffffff);
    char* n = (char*)Mem_AllocWithTlsHeap(a + b + 5, DAT_0118f424);
    if (!n) throw std::bad_alloc();
    *(int*)n = 1; n += 4; memcpy_s(n, a, s, a); memcpy_s(n + a, b + 1, p, b + 1);
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = n;
    return *this;
}

extern char* g_strBase;

struct StrRef {
    int off;
    String Str_LowerAndTrimBrace();
};

// FUNCTION: 0046a800
String StrRef::Str_LowerAndTrimBrace()
{
    String r(off + g_strBase);
    char* b = strstr(r.s, "{");
    if (b) {
        String tail(b);
        *b = 0;
        r.MakeLower();
        r += tail.s;
    } else {
        r.MakeLower();
    }
    return r;
}
