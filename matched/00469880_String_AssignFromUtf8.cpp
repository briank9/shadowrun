// STATUS: MATCH
// DOES: [Data] Converts a UTF-8 string into a wide string; a blank input gives an empty string.
// NOTE: Reserve/Init are defined (noinline) in this file, so the compiler can keep r.s in a register across the import.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int cp, unsigned long fl, const char* s, int n, wchar_t* w, int wn);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern void* DAT_0118f420;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap) throw();
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);

struct NS {
    char* s;
};

struct WString {
    wchar_t* s;
    long* Rc() const { return (long*)(s - 2); }
    WString() : s(0) {}
    WString(const wchar_t* p) { Init(p, wcsnlen(p, 0x7fffffff) + 1); }
    WString(const WString& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    ~WString() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
    __declspec(noinline) void Init(const wchar_t* p, unsigned int n) throw();   // 0x467230
    __declspec(noinline) void Reserve(unsigned int n) throw();                  // 0x411810
};

void WString::Init(const wchar_t* p, unsigned int n) throw() {
    s = (wchar_t*)Mem_AllocWithTlsHeap(n * 2 + 4, DAT_0118f420);
    if (!s) throw std::bad_alloc();
    *(int*)s = 1; s += 2; memcpy_s(s, n * 2, p, n * 2);
}
void WString::Reserve(unsigned int n) throw() {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8);
    if (n == 0) { s = 0; return; }
    s = (wchar_t*)Mem_AllocWithTlsHeap(n * 2 + 6, DAT_0118f420);
    if (!s) throw std::bad_alloc();
    *(int*)s = 1; s += 2; s[n] = 0;
}

static __forceinline bool IsBlank(const char* p)
{
    if (p == 0) return true;
    while (*p == ' ' || *p == '\t') ++p;
    if (*p != 0) return false;
    return true;
}

// FUNCTION: 00469880 ?String_AssignFromUtf8@@YA?AUWString@@ABUNS@@@Z
WString String_AssignFromUtf8(const NS& src)
{
    if (IsBlank(src.s)) {
        WString e(L"");
        return e;
    }
    int n = MultiByteToWideChar(65001, 0, src.s, -1, 0, 0) + 1;
    WString r;
    r.Reserve(n);
    MultiByteToWideChar(65001, 0, src.s, -1, r.s, n);
    return r;
}
