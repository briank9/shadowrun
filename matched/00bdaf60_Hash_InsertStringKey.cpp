// STATUS: MATCH
// DOES: [Containers] Puts a text with its value into a search table, or replaces the value of a text that is there; enlarges the table when half of it is used.
int Str_CompareOrdinal(const char* a, const char* b);

struct StringHash {
    unsigned* m_data;
    int m_count;
    int m_mask;
    void Rebuild(int n);
    void Insert(const char* key, unsigned value);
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

// FUNCTION: 00bdaf60
void StringHash::Insert(const char* key, unsigned value)
{
    unsigned h = HashString(key) & 0x7fffffff;
    if (m_count * 2 > m_mask)
        Rebuild(m_mask * 2 + 2);
    unsigned i = m_mask & h;
    while (m_data[i] != 0xffffffff) {
        if (m_data[i] == h && Str_CompareOrdinal(key, (const char*)m_data[m_mask + i + 1]) == 0)
            goto found;
        i = (i + 1) & m_mask;
    }
    m_count++;
found:
    m_data[i] = h;
    m_data[m_mask + i + 1] = (unsigned)key;
    m_data[m_mask * 2 + i + 2] = value;
}
