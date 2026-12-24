// STATUS: MATCH
// DOES: [Map] Tells every static mesh among the parts that something has changed.
// NAME: StaticMeshes_NotifyAll
struct Cache {};
struct Entry;
struct Iterator {
    Cache* cache;
    int position;
    Iterator(Cache* c) : cache(c), position(0) {}
    void reset();
    Entry* next();
    void release();
};
extern int g_type;
struct Type { bool isA(int); };
struct Entry {
    int pad[2];
    Type* type;
    void notify();
};
struct Context {
    char pad[0x218];
    Cache cache;
    void notify();
};

// FUNCTION: 007a16c0
void Context::notify() {
    __declspec(align(8)) Iterator it(&cache);
    it.reset();
    while (Entry* entry = it.next()) {
        it.release();
        if (entry->type->isA(g_type))
            entry->notify();
    }
}
