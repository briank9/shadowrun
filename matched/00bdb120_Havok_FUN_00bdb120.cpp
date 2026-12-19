// STATUS: 7%
// FUNCTION: 00bdb120
// FLAGS: /O2 /Gy /EHsc /MD

struct HashMapBDB {
    unsigned int* m_keys;
    int m_numElems;
    unsigned int m_hashMod;

    void removeAt(unsigned int i);
};

void HashMapBDB::removeAt(unsigned int i)
{
    m_numElems--;
    m_keys[i] = 0xffffffff;

    unsigned int j = (i - 1) & m_hashMod;
    while (m_keys[j] != 0xffffffff) {
        j = (j - 1) & m_hashMod;
    }
    unsigned int start = (j + 1) & m_hashMod;

    unsigned int cur = (i + 1) & m_hashMod;
    while (m_keys[cur] != 0xffffffff) {
        unsigned int key = m_keys[cur];
        unsigned int h = key & m_hashMod;

        bool skip = false;
        if (cur >= start && h > i) {
            skip = true;
        } else if (cur < i && (h > i || h <= cur)) {
            skip = true;
        } else if (h > i && h < start) {
            skip = true;
        }
        if (!skip) {
            m_keys[i] = key;
            m_keys[m_hashMod + 1 + i] = m_keys[m_hashMod + 1 + cur];
            m_keys[m_hashMod * 2 + 2 + i] = m_keys[m_hashMod * 2 + 2 + cur];
            m_keys[cur] = 0xffffffff;
            i = cur;
        }
        cur = (cur + 1) & m_hashMod;
    }
}
