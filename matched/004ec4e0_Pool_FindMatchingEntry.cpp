// STATUS: MATCH
// DOES: [Player] Finds a player by the id of the user account.
// NAME: sr::ObjectManager::FindPlayerByUser
// Pool_FindMatchingEntry: walks the cache at this+0x9c with a local iterator and returns the first entry whose
// 64-bit id (+0xa8) equals the id of the given object (its base at +0x48).
struct IdBase { __int64 id; };
struct A48 { char pad_0[0x48]; };
struct Obj : A48, IdBase {};

struct Entry { char pad_0[0xa8]; __int64 id; };

struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct Pool {
    char pad_0[0x9c];
    char cache[1];
    Entry* FindMatchingEntry(Obj* o);
};

// FUNCTION: 004ec4e0
Entry* Pool::FindMatchingEntry(Obj* o) {
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        IdBase* b = o;
        if (e->id == b->id) return e;
    }
    return 0;
}
