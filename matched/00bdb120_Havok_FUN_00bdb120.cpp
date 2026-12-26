// STATUS: MATCH
// FUNCTION: 00bdb120
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Containers] Takes a place out of a search table with texts as keys and moves later entries up so that they are still found.
// NAME: hkStringMap_RemoveAt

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
    unsigned int lo = (i + m_hashMod) & m_hashMod;
    while (m_keys[lo] != 0xffffffff) lo = (lo + m_hashMod) & m_hashMod;
    lo = (lo + 1) & m_hashMod;
    for (unsigned int j = (i + 1) & m_hashMod; m_keys[j] != 0xffffffff; j = (j + 1) & m_hashMod) {
        unsigned int h = m_keys[j] & m_hashMod; if (j >= lo && h > i) continue; if (j < i && (h > i || h <= j)) continue; if (h > i && h < lo) continue;
        m_keys[i] = m_keys[j]; m_keys[m_hashMod + 1 + i] = m_keys[m_hashMod + 1 + j]; m_keys[(m_hashMod + 1) * 2 + i] = m_keys[(m_hashMod + 1) * 2 + j]; m_keys[j] = 0xffffffff; i = j;
    }
}
