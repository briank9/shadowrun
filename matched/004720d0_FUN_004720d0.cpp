// STATUS: MATCH
// NAME: LogFormat_FromText
// DOES: [Debug] Turns the name of a log format into bits: binary 1, text 2, memory 4; all other texts mean all bits (0xffff).
// FILLER: Tn(x) = x ? x : x is a no-code knob: it loads the string pointer into its own register.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
template<class X> __forceinline X Tn(X x) { return x ? x : x; }
struct S { const char* s; const char* c_str() const { return s; } __forceinline bool Is(const char* t) const { return _stricmp(s, t) == 0; } };
inline bool E1(const char* a, const char* b) { return _stricmp(a, b) == 0; }
// FUNCTION: 004720d0
int Fn_004720d0(const S* p) {
    int r = 0xffff;
    if (E1(Tn(p->s), "binary")) r = 1; // FILLER: see the header
    else if (E1(Tn(p->s), "text")) r = 2; // FILLER: see the header
    else if (E1(Tn(p->s), "memory")) r = 4; // FILLER: see the header
    else if (!E1(Tn(p->s), "all")) E1(Tn(p->s), "both"); // FILLER: see the header
    return r;
}
