// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NOTE: no-code knob: _ReadWriteBarrier() keeps the ctx store above the read of s.
// DOES: [Data] Splits a wide string at the given delimiters (blank, tab, comma by default) and returns the n-th piece.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcstok_s(wchar_t* s, const wchar_t* delim, wchar_t** context);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WString {
    wchar_t* s;
    long* Rc() const { return (long*)(s - 2); }
    WString() : s(0) {}
    WString(const wchar_t* p) { Init(p, wcsnlen(p, 0x7fffffff) + 1); }
    WString(const WString& o) { s = o.s; if (s) InterlockedIncrement(Rc()); }
    ~WString() { if (s != 0) { long* r = Rc(); if (InterlockedDecrement(r) == 0) Mem_FreeOrRelease(r, DAT_011e86d8); } }
    void Init(const wchar_t* p, unsigned int n);   // 0x467230
    WString* Token(WString* out, int n, const wchar_t* delim) const;
};

// FUNCTION: 00469990
WString* WString::Token(WString* out, int n, const wchar_t* delim) const
{
    wchar_t* ctx = 0;
    _ReadWriteBarrier();
    if (s == 0) { out->WString::WString(*this); return out; }
    {
    const wchar_t* d = L" \t,"; if (delim) d = delim;
    WString copy(s);
    wchar_t* t = wcstok_s(copy.s, d, &ctx);
    for (int i = 0; i < n; i++) {
        t = wcstok_s(0, d, &ctx);
        if (t == 0) break;
    }
    if (t == 0) out->WString::WString(); else out->WString::WString(t);
    return out;
    }
}
