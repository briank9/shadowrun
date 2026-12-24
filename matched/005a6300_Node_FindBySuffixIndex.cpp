// STATUS: MATCH
// DOES: [AI] Finds a living member of a squad by the number at the end of a name.
// NAME: gaia::Squad::FindMember
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl _wtoi(const wchar_t*);

struct WStr { const wchar_t* s; };

#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Entry {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8)
    V1(90) V1(91) V1(92) V1(93) V1(94) V1(95) V1(96) V1(97) V1(98)
    virtual bool Matches();   // slot 99 (0x18c)
};

struct Cache {
    unsigned int Count();  // 0x4808c0
};

struct __declspec(align(8)) CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct Node {
    char pad_0[0x8c];
    Cache cache;
    Entry* FindBySuffixIndex(const WStr& name);
};

// FUNCTION: 005a6300
Entry* Node::FindBySuffixIndex(const WStr& name) {
    const wchar_t* s = name.s;
    const wchar_t* p = s + wcsnlen(s, 0x7fffffff);
    while (p != s) {
        --p;
        if (*p < L'0' || *p > L'9') break;
    }
    int n = _wtoi(p + 1);
    if (n < 0) return 0;
    if ((unsigned)n >= cache.Count()) return 0;
    CacheIter it(&cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->Matches()) {
            if (n == 0) return e;
            --n;
        }
    }
    return 0;
}
