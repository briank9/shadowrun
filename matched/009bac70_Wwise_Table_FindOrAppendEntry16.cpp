// STATUS: 3.9% partial (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Entry {
    int key;
    int a;
    int b;
    int c;
};
struct Table {
    unsigned int m_cap;
    Entry* m_begin;
    Entry* m_end;
    char Grow(int n);
    int* Find(int key) {
        Entry* p = m_begin;
        Entry* e = m_end;
        if (p != e) {
            do {
                if (p->key == key) break;
                ++p;
            } while (p != e);
            if (p != e) return &p->a;
        }
        return 0;
    }
    int* Table_FindOrAppendEntry16(int key, int a, int b, int c);
};

// FUNCTION: 009bac70
int* Table::Table_FindOrAppendEntry16(int key, int a, int b, int c) {
    int* v = Find(key);
    if (v) {
        v[0] = a;
        v[1] = b;
        v[2] = c;
        return v;
    }
    unsigned int sz = (unsigned int)(m_end - m_begin);
    if (sz >= m_cap) {
        if (!Grow(4)) return 0;
        if (sz >= m_cap) return 0;
    }
    Entry* p = m_end;
    m_end = p + 1;
    if (!p) return 0;
    p->key = key;
    p->a = a;
    p->b = b;
    p->c = c;
    return &p->a;
}
