// STATUS: MATCH twin of 0059bc90
// DOES: [AI] Finds a squad of a platoon by its name.
// NAME: gaia::Platoon::FindSquad
#include <string.h>
#pragma intrinsic(wcscmp)

struct WStr { const wchar_t* s; };

struct Entry { char pad_0[0x16c]; const wchar_t* name; };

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
    char pad_0[0x8c];
    char cache[1];
    Entry* FindByName(const WStr& key);
};

// FUNCTION: 005a2f90
Entry* Pool::FindByName(const WStr& key) {
    CacheIter it((Cache*)cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (!Differs(e->name, key.s)) return e;
    }
    return 0;
}
