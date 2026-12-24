// STATUS: MATCH
// DOES: [Core] Finds an object in a list by its name.
// NAME: HandleList_FindByName
#include <string.h>
#pragma intrinsic(wcscmp)

struct WStr { const wchar_t* s; };

struct Entry {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual const WStr& GetName();
};

struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

inline bool Differs(const wchar_t* a, const wchar_t* b) {
    if (a == 0) { if (b == 0) return false; return true; }
    if (b == 0) return true;
    return wcscmp(a, b) != 0;
}

struct Pool {
    char pad_0[0x30];
    char cache[1];
    Entry* FindByName(const WStr& key);
};

// FUNCTION: 0051c380
Entry* Pool::FindByName(const WStr& key) {
    CacheIter it((Cache*)cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (!Differs(key.s, e->GetName().s)) return e;
    }
    return 0;
}
