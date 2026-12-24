// STATUS: MATCH
// DOES: [Audio] Stores a value under its key in a growing array: overwrites the value when the key exists, otherwise adds a new entry at the end.
// FUNCTION: 009bac70
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Val { int a, b, c; };
struct Entry { int key; Val val; };
struct Table {
    unsigned int m_cap;
    Entry* m_begin;
    Entry* m_end;
    char Grow(int n);
    struct Iterator { Entry* pItem; bool operator!=(const Iterator& o) const { return pItem != o.pItem; } Iterator& operator++() { ++pItem; return *this; } Entry& operator*() { return *pItem; } };
    Iterator Begin() { Iterator it; it.pItem = m_begin; return it; }
    Iterator End() { Iterator it; it.pItem = m_end; return it; }
    unsigned int Length() const { return (unsigned int)(m_end - m_begin); }
    Iterator FindEx(int key) {
        Iterator it = Begin();
        Iterator e = End(); for (; it != e; ++it) { if ((*it).key == key) break; }
        return it;
    }
    Val* Exists(int key) { Iterator it = FindEx(key); return (it != End()) ? &(*it).val : 0; }
    Entry* AddLast() {
        unsigned int n = Length();
        if (n >= m_cap) { if (!Grow(4) || n >= m_cap) return 0; }
        return m_end++;
    }
    Val* Table_FindOrAppendEntry16(int key, Val val);
};

Val* Table::Table_FindOrAppendEntry16(int key, Val val) {
    Val* v = Exists(key);
    if (v) { *v = val; }
    else { Entry* p = AddLast(); if (p) { p->key = key; p->val = val; return &p->val; } }
    return v;
}
