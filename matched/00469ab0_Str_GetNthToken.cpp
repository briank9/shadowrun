// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NOTE: no-code knob: _ReadWriteBarrier() keeps the ctx store above the read of s.
// DOES: [Data] Splits a string at the given delimiters (blank, tab, comma by default) and returns the n-th piece.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) char* __cdecl strtok_s(char* s, const char* delim, char** context);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct String {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    String() : s(0) {}
    String(const char* p) { Init(p, strnlen(p, 0x7fffffff) + 1); }
    String(const String& o) { s = o.s; if (s) InterlockedIncrement(Rc()); }
    ~String() { if (s != 0) { long* r = Rc(); if (InterlockedDecrement(r) == 0) Mem_FreeOrRelease(r, DAT_011e86d8); } }
    void Init(const char* p, unsigned int n);   // 0x4672b0
    String* Token(String* out, int n, const char* delim) const;
};

// FUNCTION: 00469ab0
String* String::Token(String* out, int n, const char* delim) const
{
    char* ctx = 0;
    _ReadWriteBarrier();
    if (s == 0) { out->String::String(*this); return out; }
    {
    const char* d = " \t,"; if (delim) d = delim;
    String copy(s);
    char* t = strtok_s(copy.s, d, &ctx);
    for (int i = 0; i < n; i++) {
        t = strtok_s(0, d, &ctx);
        if (t == 0) break;
    }
    if (t == 0) out->String::String(); else out->String::String(t);
    return out;
    }
}
