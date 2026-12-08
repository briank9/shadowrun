// STATUS: 43.0% path 1 exact; path 2: original keeps w.s in esi across the 2nd MultiByteToWideChar (no reload; likely LTCG knowing Reserve does not leak this); a source-level copy makes cl cache 0 in a register instead
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <stddef.h>
extern "C" __declspec(dllimport) size_t __cdecl wcsnlen(const wchar_t* s, size_t maxlen);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned cp, unsigned long fl, const char* s, int n, wchar_t* w, int wn);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WBuf {
    wchar_t* s;
    WBuf() : s(0) {}
    explicit WBuf(const wchar_t* p) { Assign(p); }
    void Helper(const wchar_t* p, size_t n) throw();
    void Reserve(unsigned n) throw();
    wchar_t* GetBuffer(unsigned n) { Reserve(n); return s; }
    WBuf& Assign(const wchar_t* p) {
        if (p == 0) { s = 0; return *this; }
        size_t n = wcsnlen(p, 0x7fffffff);
        Helper(p, n + 1);
        return *this;
    }
};

struct WString {
    wchar_t* s;
    WString() : s(0) {}
    explicit WString(wchar_t* p) : s(p) {}
    explicit WString(WBuf b) : s(b.s) {}
    WString(const WString& o, int) : s(o.s) {}
    WString(const WString& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    ~WString() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
    long* Rc() const { return (long*)((char*)s - 4); }
    void Helper(const wchar_t* p, size_t n) throw();
    void Reserve(unsigned n) throw();
    WString& Assign(const wchar_t* p) {
        if (p == 0) { s = 0; return *this; }
        size_t n = wcsnlen(p, 0x7fffffff);
        Helper(p, n + 1);
        return *this;
    }
};

struct NString {
    char* s;
    bool IsBlank() const {
        const char* p = s;
        if (p) {
            while (*p == ' ' || *p == '\t') ++p;
            if (*p) return false;
        }
        return true;
    }
};

// FUNCTION: 00469880
WString String_AssignFromUtf8(const NString& src) {
    if (src.IsBlank()) {
        WBuf e(L"");
        WString t(e.s);
        return t;
    }
    {
        int n = MultiByteToWideChar(0xfde9, 0, src.s, -1, 0, 0) + 1;
        WBuf w;
        MultiByteToWideChar(0xfde9, 0, src.s, -1, w.GetBuffer(n), n);
        WString t2(w.s);
        return t2;
    }
}
