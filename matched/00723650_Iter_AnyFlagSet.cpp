// STATUS: MATCH
// DOES: [Objects] Returns whether any object in the list of the manager has the mark at offset 0x24c.
struct Entry { char pad[0x24c]; bool flag; };
struct Cache {};
struct Manager { char pad[0x9c]; Cache cache; };
extern Manager* g_manager;
struct __declspec(align(8)) Iter {
    Cache* cache;
    int pos;
    Iter(Cache* c) : cache(c), pos(0) {}
    void Reset();
    Entry* Get();
    void Advance();
};

// FUNCTION: 00723650
bool AnyFlagSet() {
    Iter it(&g_manager->cache);
    it.Reset();
    for (Entry* e = it.Get(); e; e = it.Get()) {
        it.Advance();
        if (e->flag) return true;
    }
    return false;
}
