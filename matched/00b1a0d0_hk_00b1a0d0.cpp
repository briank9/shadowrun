// STATUS: 9.7% HashSet probe and swap-remove loop; stack/inlining differ
// FUNCTION: 00b1a0d0
// FLAGS: /O2 /Gy
struct Body {
    char pad0[0x10];
    int m_10;
    char pad14[0x7c];
    int m_90;
    char pad94[0x14];
    char m_a8;
};

struct Handler {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07(int* a, int* b, int m, void* entry);
};

struct Entry {
    int pad0;
    Body* m_a;
    Body* m_b;
    int padc;
    int m_10[2];
    Handler* m_handler;
    int pad1c[9];
};

struct HashSet {
    char buf[0x80];
    int m_cap;
    HashSet();
    ~HashSet();
    void reserve(int n);
    void insert(void* key, int val);
    int probe(void* key);
};

struct Owner {
    char pad0[0x30];
    Entry* m_entries;
    int m_numEntries;

    void process(void** bodies, int count);
};

void Owner::process(void** bodies, int count) {
    if (m_numEntries == 0) {
        return;
    }
    HashSet set;
    set.reserve(count);
    for (int i = 0; i < count; ++i) {
        set.insert(bodies[i], 0);
    }
    for (int i = 0; i < m_numEntries; ++i) {
        Entry* e = &m_entries[i];
        int ia = set.probe(e->m_a);
        int ib = set.probe(e->m_b);
        if (ia <= set.m_cap || ib <= set.m_cap) {
            int val = (e->m_a->m_a8 == 7) ? e->m_b->m_90 : e->m_a->m_90;
            e->m_handler->vf07(&e->m_a->m_10, &e->m_b->m_10, val, e->m_10);
            --m_numEntries;
            *e = m_entries[m_numEntries];
            --i;
        }
    }
}
