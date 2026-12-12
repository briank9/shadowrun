// STATUS: MATCH
struct Entry { void drain(); };
struct Cache {};
struct Iterator {
    Cache* cache;
    int position;
    Iterator(Cache* c) : cache(c), position(0) {}
    void reset();
    Entry* next();
    void release();
};
struct Queue {
    char pad[0x8C];
    Cache cache;
    void drain();
};

// FUNCTION: 0059be20
void Queue::drain() {
    __declspec(align(8)) Iterator it(&cache);
    it.reset();
    while (Entry* entry = it.next()) {
        it.release();
        entry->drain();
    }
}
