// STATUS: MATCH (one of two reads goes through a __restrict local, so cl does not reuse the first load; wording may differ)
// FUNCTION: 00bdb0f0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct Hash {
    int* m_elem;
    int m_numElems;
    int m_hashMod;
    int Find(const char* key) const;
    int Lookup(const char* key, int def) const;
};
int Hash::Lookup(const char* key, int def) const {
    int res = def;
    int idx = Find(key);
    const int* __restrict mod = &m_hashMod;
    if (idx <= *mod) {
        res = m_elem[idx + m_hashMod * 2 + 2];
    }
    return res;
}
