// STATUS: MATCH
struct Entry;
struct Cache { void Clear(); };
struct __declspec(align(8)) Iter {
    Cache* cache;
    int pos;
    Iter(Cache* c) : cache(c), pos(0) {}
    void Reset();
    Entry* Get();
    void Advance();
};
struct Handler { void Process(Entry*); };
struct Manager { char pad[0x80]; Handler* handler; };
extern Manager* g_manager;
namespace gaia {
struct gaiaWorld {
    char pad[0x118];
    Cache entries;
    void vf56();
};

// FUNCTION: 00593b30
void gaiaWorld::vf56() {
    Iter it(&entries);
    it.Reset();
    for (Entry* e = it.Get(); e; e = it.Get()) {
        it.Advance();
        g_manager->handler->Process(e);
    }
    entries.Clear();
}
}
