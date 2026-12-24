// STATUS: MATCH
// Reserve/Init defined (noinline) in the same file: the in-TU mod/ref analysis lets r.s stay cached across the imports. Real size 281 (TSV 275).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Turns a text with two bytes per character into UTF-8.
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int cp, unsigned long fl,
    const wchar_t* w, int cw, char* m, int cm, const char* def, int* used);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern void* DAT_0118f424;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap) throw();
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);

struct WS {
    wchar_t* s;
};

struct String {
    char* s;
    String() : s(0) {}
    String(const char* p) { Init(p, strnlen(p, 0x7fffffff) + 1); }
    String(const String& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
    ~String() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
    __declspec(noinline) void Init(const char* p, unsigned int n) throw();   // 0x4672b0
    __declspec(noinline) void Reserve(unsigned int n) throw();               // 0x4118c0
};

void String::Init(const char* p, unsigned int n) throw() {
    s = (char*)Mem_AllocWithTlsHeap(n + 4, DAT_0118f424);
    if (!s) throw std::bad_alloc();
    *(int*)s = 1; s += 4; memcpy_s(s, n, p, n);
}
void String::Reserve(unsigned int n) throw() {
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    if (n == 0) { s = 0; return; }
    s = (char*)Mem_AllocWithTlsHeap(n + 5, DAT_0118f424);
    if (!s) throw std::bad_alloc();
    *(int*)s = 1; s += 4; s[n] = 0;
}

static __forceinline bool IsBlank(const wchar_t* p)
{
    if (p == 0) return true;
    while (*p == L' ' || *p == L'\t') ++p;
    if (*p != 0) return false;
    return true;
}

// FUNCTION: 00469760 ?String_AssignFromWide@@YA?AUString@@ABUWS@@@Z
String String_AssignFromWide(const WS& w)
{
    if (IsBlank(w.s)) {
        String e("");
        return e;
    }
    int n = WideCharToMultiByte(65001, 0, w.s, -1, 0, 0, 0, 0) + 1;
    String r;
    r.Reserve(n);
    WideCharToMultiByte(65001, 0, w.s, -1, r.s, n, 0, 0);
    return r;
}
