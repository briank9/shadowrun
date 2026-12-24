// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Files] Shortens a path: ".\" stands for the folder of a given file, "$\" for the content folder.
// NAME: Path_ShortenRelativeTo
// FILLER: no-code knobs: J_() (x ? x : x) on the first strncmp argument, for register choice; __declspec(noalias) on four string methods.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char* a, const char* b, unsigned int n);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char* s, const char* f);
extern "C" __declspec(dllimport) __declspec(noalias) unsigned int __cdecl _mbstrnlen(const unsigned char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) __declspec(noalias) int __cdecl _mbslwr_s(unsigned char* s, unsigned int size);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct WS;
struct Str {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    __declspec(noalias) void Init(const char* p, unsigned int n);       // 0x4672b0
    __declspec(noalias) Str& operator=(const char* p);                  // 0x467930
    __declspec(noalias) Str& operator+=(const char* p);                 // 0x45cc40
    Str& operator=(const Str& o) throw();           // 0x438c00
    WS Lower() const;                               // 0x46a800
    __declspec(noalias) void StripToDirectory();                        // 0x469260
    __forceinline void Set(const Str& o) { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } s = o.s; if (s) InterlockedIncrement(Rc()); }
    void Attach(const Str& o) { s = o.s; if (s != 0) { long* rc = Rc(); InterlockedIncrement(rc); } }
    void MakeLower() {
        if (*(int*)(s - 4) > 1) *this = s;
        unsigned char* p = (unsigned char*)s;
        _mbslwr_s(p, _mbstrnlen(p, 0x7fffffff) + 1);
    }
};
struct WS : Str {
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
struct LS : Str {
    LS() { s = 0; }
    LS(const char* p) { if (p == 0) s = 0; else Init(p, strnlen(p, 0x7fffffff) + 1); }
    ~LS() { if (s != 0) { long* rc = Rc(); if (InterlockedDecrement(rc) == 0) Free(rc); } }
};
WS Cat(const Str& a, const Str& b);      // 0x46a2d0
WS Cat(const Str& a, const char* b);     // 0x46a300

extern Str* g_defaultDir;
inline bool IsBlank(const char* p) {
    if (p == 0) return true;
    while (*p == ' ' || *p == '\t') p++;
    if (*p != 0) return false;
    return true;
}

struct PathObj : Str {
    WS ResolveRelative(const Str& base);
};

// FUNCTION: 0046a940
WS PathObj::ResolveRelative(const Str& base)
{
    LS b;
    if (IsBlank(base.s)) {
        b.Attach(g_defaultDir->Lower());
    } else {
        b.Attach(base.Lower());
        b.StripToDirectory();
    }
    unsigned int n = strnlen(b.s, 0x7fffffff);
    WS r = Lower();
    if (n > 0 && strncmp(J_(r.s), b.s, n) == 0) { // FILLER: see the header
        LS t(".\\");
        const char* tl = r.s + n; r = Cat(t, tl);
    } else {
        LS t("$\\");
        r.Set(Cat(t, r));
    }
    char* rs = r.s;
    char* q = strstr(rs, "{");
    if (q) {
        LS tail(q);
        *q = 0;
        r.MakeLower();
        r += tail.s;
    } else {
        r.MakeLower();
    }
    return r;
}
