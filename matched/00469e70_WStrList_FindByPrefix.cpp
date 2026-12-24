// STATUS: MATCH
// DOES: [Data] Finds a text inside another one and returns the rest from there on (two bytes per character).
// NAME: WString_FindTail
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t* a, const wchar_t* b, unsigned int n);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

struct WStr {
    wchar_t* s;
    void Init(const wchar_t* src, unsigned int n);
    WStr(const WStr& o) : s(o.s) { if (s) InterlockedIncrement((long*)s - 1); }
    WStr(const wchar_t* p) { if (!p) s = 0; else Init(p, wcsnlen(p, 0x7fffffff) + 1); }
    ~WStr() throw();
    WStr FindByPrefix(const wchar_t* prefix) const;
};

// FUNCTION: 00469e70
WStr WStr::FindByPrefix(const wchar_t* prefix) const
{
    if (!s) return *this;
    unsigned int n = wcsnlen(s, 0x7fffffff);
    const wchar_t* p = 0;
    for (unsigned int i = 0; i < n; i++) {
        if (wcsncmp(s + i, prefix, wcsnlen(prefix, 0x7fffffff)) == 0) {
            p = s + i;
            break;
        }
    }
    return WStr(p);
}
