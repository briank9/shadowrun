// STATUS: MATCH
// DOES: [Player] Probably: Finds a player by the id of the machine and the number of the player on that machine.
// NAME: sr::ObjectManager::FindPlayerByMachine
// Class_FindMatchingEntry: walks the cache at this+0x9c with a local iterator and returns the first entry whose
// 64-bit id (+0xf8) equals the id of the given object (its base at +0x48) and whose dword at +0x100 equals *key.
struct IdBase { __int64 id; };
struct A48 { char pad_0[0x48]; };
struct Obj : A48, IdBase {};

struct Entry { char pad_0[0xf8]; __int64 id; int key; };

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
    Entry* FindMatchingEntry(Obj* o, const int* key);
};

// FUNCTION: 004ec440
Entry* Pool::FindMatchingEntry(Obj* o, const int* key) {
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        IdBase* b = o;
        if (e->id == b->id && e->key == *key) return e;
    }
    return 0;
}
