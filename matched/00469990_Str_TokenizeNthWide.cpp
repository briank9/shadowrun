// STATUS: 27.1% only the first null path differs (orig: xor ebx before s load, out in edi + mov eax,edi; 2 bytes shift the rest, which matches)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcstok_s(wchar_t*, const wchar_t*, wchar_t**);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS(const wchar_t* p, int n);
    int Length() const { return (int)wcsnlen(s, 0x7fffffff); }
    WS* SetNull() { s = 0; return this; }
    void Init(const wchar_t* p, int n);
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() {
        if (s) {
            long* r = Rc();
            if (InterlockedDecrement(r) == 0)
                Mem_FreeOrRelease(r, g_strHeap);
        }
    }
    WS* Token(WS* out, int n, const wchar_t* delim) const;
};

// FUNCTION: 00469990
WS* WS::Token(WS* out, int n, const wchar_t* delim) const
{
    wchar_t* ctx = 0;
    const wchar_t* p = s;
    if (!p) {
        out->WS::WS();
        return out;
    }
    const wchar_t* d = L" 	,";
    if (delim)
        d = delim;
    WS copy(p, (int)wcsnlen(p, 0x7fffffff) + 1);
    wchar_t* t = wcstok_s(copy.s, d, &ctx);
    int i = 0;
    if (n > 0) {
        do {
            t = wcstok_s(0, d, &ctx);
            if (!t)
                break;
            i++;
        } while (i < n);
    }
    if (!t)
        out->s = 0;
    else
        out->Init(t, (int)wcsnlen(t, 0x7fffffff) + 1);
    return out;
}
