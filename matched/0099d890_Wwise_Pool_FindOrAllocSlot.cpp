// STATUS: 7.1% partial
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Entry {
    int key;
    int val[3];
};
struct Pool {
    unsigned int m_cap;
    Entry* m_begin;
    Entry* m_end;
    char Grow(int n);
    int* Find(int key) {
        Entry* p = m_begin;
        Entry* e = m_end;
        for (; p != e; ++p) {
            if (p->key == key) return p->val;
        }
        return 0;
    }
    int* Pool_FindOrAllocSlot(int key);
};

// FUNCTION: 0099d890
int* Pool::Pool_FindOrAllocSlot(int key) {
    int* v = Find(key);
    if (!v) {
        unsigned int sz = (unsigned int)(m_end - m_begin);
        if (sz >= m_cap) {
            if (!Grow(4)) return 0;
            if (sz >= m_cap) return 0;
        }
        Entry* p = m_end;
        m_end = p + 1;
        if (!p) return 0;
        p->key = key;
        return p->val;
    }
    return v;
}
