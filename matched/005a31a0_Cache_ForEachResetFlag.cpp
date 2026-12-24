// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [AI] Sets a mark in all squads of a platoon and starts their counters anew, for a mission script.
// NAME: gaia::Platoon::MarkSquads
struct Entry {
    void reset();
};
struct Iter {
    void* m_container;
    int m_state;
    void reclaim();
    Iter(void* c) : m_container(c), m_state(0) { reclaim(); }
    Entry* next();
    void remove();
};
struct Cache {
    char pad[0x8c];
    char m_list;
    void ForEachResetFlag();
};

// FUNCTION: 005a31a0
void Cache::ForEachResetFlag() {
    Iter it(&m_list);
    Entry* e = it.next();
    while (e) {
        it.remove();
        e->reset();
        e = it.next();
    }
}
