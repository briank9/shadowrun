// STATUS: MATCH
// DOES: [Containers] Finds the place of a text in a search table, or the place behind the end.
int Str_CompareOrdinal(const char* a, const char* b);

struct StringHash {
    unsigned* m_data;
    int m_count;
    unsigned m_mask;
    unsigned Find(const char* key);
};

static inline unsigned HashString(const char* s)
{
    unsigned h = 0;
    if (*s) {
        const char* p = s;
        do {
            h = h * 31 + *p;
            p++;
        } while (*p);
    }
    return h;
}

// FUNCTION: 00bdb020
unsigned StringHash::Find(const char* key)
{
    unsigned h = HashString(key) & 0x7fffffff;
    unsigned i = m_mask & h;
    while (m_data[i] != 0xffffffff) {
        if (m_data[i] == h && Str_CompareOrdinal(key, (const char*)m_data[m_mask + i + 1]) == 0)
            return i;
        i = (i + 1) & m_mask;
    }
    return m_mask + 1;
}
