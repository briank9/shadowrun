// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bda10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all entries without the mark 2 from an array by putting the last entry in their place.
// NAME: Wwise::EntryList_RemoveUnmarked

struct Item {
    int a;
    unsigned int flags;
    int c;
};

struct Obj {
    int pad[7];
    Item* m_pItems;
    Item* m_pEnd;

    void Compact();
};

void Obj::Compact() {
    Item* it = m_pItems;
    while (it != m_pEnd) {
        if (!(it->flags & 2)) {
            if ((unsigned int)(m_pEnd - m_pItems) > 1) {
                *it = m_pEnd[-1];
            }
            --m_pEnd;
        } else {
            ++it;
        }
    }
}
