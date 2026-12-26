// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c5710
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all entries for the given sound object from the playlist of a random container.
// NAME: Wwise::PlaylistRandom_RemoveAll

struct Item {
    int key;
    int val;
};

struct Obj {
    int pad;
    unsigned int m_uReserved;
    Item* m_pItems;
    Item* m_pEnd;

    void RemoveAll(int in_key);
};

void Obj::RemoveAll(int in_key) {
    Item* it = m_pItems;
    while (it != m_pEnd) {
        if (it->key == in_key) {
            Item* pLast = m_pEnd - 1;
            Item* p = it;
            while (p < pLast) {
                p[0] = p[1];
                ++p;
            }
            --m_pEnd;
        } else {
            ++it;
        }
    }
}
