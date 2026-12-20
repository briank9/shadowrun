// STATUS: 10.8% (i + m_hashMod) & m_hashMod + do/while loop; register schedule differs
// FUNCTION: 00bdb120
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct HashMapBDB {
    unsigned int* m_keys;
    int m_numElems;
    unsigned int m_hashMod;

    void removeAt(unsigned int i);
};

// FUNCTION: 00bdb120
void HashMapBDB::removeAt(unsigned int i)
{
    m_numElems--;
    m_keys[i] = 0xffffffff;

    unsigned int j = (i + m_hashMod) & m_hashMod;
    while (m_keys[j] != 0xffffffff) {
        j = (j + m_hashMod) & m_hashMod;
    }
    unsigned int start = (j + 1) & m_hashMod;

    unsigned int cur = (i + 1) & m_hashMod;
    if (m_keys[cur] != 0xffffffff) {
        do {
            unsigned int key = m_keys[cur];
            unsigned int h = key & m_hashMod;

            if (!((cur >= start && h > i) || (cur < i && (h > i || h <= cur)) || (h > i && h < start))) {
                m_keys[i] = key;
                m_keys[m_hashMod + 1 + i] = m_keys[m_hashMod + 1 + cur];
                m_keys[m_hashMod * 2 + 2 + i] = m_keys[m_hashMod * 2 + 2 + cur];
                m_keys[cur] = 0xffffffff;
                i = cur;
            }
            cur = (cur + 1) & m_hashMod;
        } while (m_keys[cur] != 0xffffffff);
    }
}
