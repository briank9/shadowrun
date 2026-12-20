// STATUS: 18.8% single int* ret return pointer; register schedule differs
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
    int* Pool_FindOrAllocSlot(int key);
};

// FUNCTION: 0099d890
int* Pool::Pool_FindOrAllocSlot(int key) {
    Entry* p = m_begin;
    Entry* e = m_end;
    int* ret = 0;
    if (p != e) {
        do {
            if (p->key == key) break;
            ++p;
        } while (p != e);
        if (p != e) {
            ret = p->val;
            if (ret != 0) return ret;
        }
    }
    unsigned int sz = (unsigned int)(m_end - m_begin);
    if (sz >= m_cap) {
        if (!Grow(4)) return ret;
        if (sz >= m_cap) return ret;
    }
    Entry* n = m_end;
    m_end = n + 1;
    if (n != 0) {
        n->key = key;
        ret = n->val;
    }
    return ret;
}
