// STATUS: MATCH
// DOES: [Core] Makes a text usable as a name in scripts: other characters than letters and digits become underscores.
// NAME: Text_ToIdentifier
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct WS {
    wchar_t* s;
    WS(const wchar_t* p);
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)s - 1); }
    ~WS() throw();
    bool IsBlank() const;
    WS& operator=(const wchar_t* p);
    WS& operator=(const WS& o) throw();
    void TrimTrailing();
    int Rc() const { return ((int*)s)[-1]; }
};
WS operator+(const WS& a, const WS& b);

// FUNCTION: 005b5310
WS SharedPtr_CopyConstruct(const WS& in)
{
    WS r(in);
    if (!r.IsBlank()) {
        if (r.Rc() > 1)
            r = r.s;
        r.TrimTrailing();
        wchar_t* p = r.s;
        if (p) {
            while (*p) {
                unsigned short c = *p;
                if (!(c >= 'a' && c <= 'z') && !(c >= 'A' && c <= 'Z') && !(c >= '0' && c <= '9'))
                    *p = '_';
                ++p;
            }
        }
        if (r.s && r.s[0] >= '0' && r.s[0] <= '9')
            r = WS(L"_") + r;
    }
    return r;
}
