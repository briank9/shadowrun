// STATUS: 23.4%
// FLAGS: /O2 /Gy
struct Hash {
    int* m_elem;
    int m_numElems;
    volatile int m_hashMod;
    int Find(const char* key) const;
    int Lookup(const char* key, int def) const;
};
// FUNCTION: 00bdb0f0
int Hash::Lookup(const char* key, int def) const {
    int idx = Find(key);
    if (idx <= m_hashMod) {
        return m_elem[idx + m_hashMod * 2 + 2];
    }
    return def;
}
