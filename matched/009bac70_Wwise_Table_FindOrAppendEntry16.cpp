// STATUS: 9.1% improved from 3.9% via cl 13.10 /G7 and Value struct copy
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7
struct Val { int a, b, c; };
struct Entry { int key; Val val; };
struct Table {
    unsigned int m_cap;
    Entry* m_begin;
    Entry* m_end;
    char Grow(int n);
    Val* Find(int key) {
        Entry* p = m_begin;
        Entry* e = m_end;
        while (p != e) {
            if (p->key == key) return &p->val;
            ++p;
        }
        return 0;
    }
    Val* Table_FindOrAppendEntry16(int key, Val val);
};

// FUNCTION: 009bac70
Val* Table::Table_FindOrAppendEntry16(int key, Val val) {
    Val* v = Find(key);
    if (v) {
        *v = val;
        return v;
    }
    unsigned int sz = (unsigned int)(m_end - m_begin);
    if (sz >= m_cap) {
        if (!Grow(4)) return 0;
        if (sz >= m_cap) return 0;
    }
    Entry* p = m_end++;
    if (!p) return 0;
    p->key = key;
    p->val = val;
    return &p->val;
}
