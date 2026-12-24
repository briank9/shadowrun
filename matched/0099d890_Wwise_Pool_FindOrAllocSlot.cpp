// STATUS: MATCH
// DOES: [Audio] Finds the entry with the given key in a list, or adds a new entry with this key, and returns its value.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Val { int v[3]; };
struct Entry { int key; Val val; };
struct Pool {
    unsigned int m_uReserved; Entry* m_pItems; Entry* m_pEnd;
    bool Grow(unsigned int n);                               // 0x99cbd0
    Entry* Find(int key) const { Entry* it = m_pItems; Entry* e = m_pEnd; while (it != e && it->key != key) ++it; return it; } Val* Exists(int key) const { Entry* it = Find(key); return (it != m_pEnd) ? &it->val : 0; }
    Entry* AddLast() {
        unsigned int n = (unsigned int)(m_pEnd - m_pItems); if (n >= m_uReserved) { if (!Grow(4)) return 0; } if (n < m_uReserved) return m_pEnd++; return 0;
    }
    Val* Set(int key);
};
// FUNCTION: 0099d890
Val* Pool::Set(int key)
{
    Val* p = Exists(key);
    if (!p) {
        Entry* e = AddLast();
        if (e) {
            e->key = key;
            p = &e->val;
        }
    }
    return p;
}
