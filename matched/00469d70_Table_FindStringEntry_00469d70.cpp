// STATUS: MATCH
// DOES: [Data] Finds a text inside another one and returns the rest from there on.
// NAME: String_FindTail
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char* a, const char* b, unsigned int n);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

struct Str {
    char* s;
    void Init(const char* src, unsigned int n);
    Str(const Str& o) : s(o.s) { if (s) InterlockedIncrement((long*)s - 1); }
    Str(const char* p) { if (!p) s = 0; else Init(p, strnlen(p, 0x7fffffff) + 1); }
    ~Str() throw();
    Str FindByPrefix(const char* prefix) const;
    const char* S() const { return s; }
};

// FUNCTION: 00469d70
Str Str::FindByPrefix(const char* prefix) const
{
    if (!s) return *this;
    unsigned int m = strnlen(prefix, 0x7fffffff);
    unsigned int n = strnlen(S(), 0x7fffffff);
    const char* p = 0;
    for (unsigned int i = 0; i < n; i++) {
        if (strncmp(s + i, prefix, m) == 0) {
            p = s + i;
            break;
        }
    }
    return Str(p);
}
