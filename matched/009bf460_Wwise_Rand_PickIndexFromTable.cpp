// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Chooses a movement path at random; when all have been used, the notes about that start anew. Returns whether that was the case.
// NAME: Wwise::Path_PickRandom

extern "C" __declspec(dllimport) int rand();

struct Item8 {
    int a;
    int b;
};

struct WwiseRandTable {
    unsigned char pad0[8];
    Item8* m_items;          // +0x08
    bool* m_used;            // +0x0c
    Item8* m_curItem;        // +0x10
    unsigned short m_curIdx; // +0x14
    unsigned short m_count;  // +0x16
    unsigned char pad18[4];
    unsigned char m_flags;   // +0x1c

    bool PickIndex();
};

// FUNCTION: 009bf460
bool WwiseRandTable::PickIndex() {
    bool* pUsed = m_used;
    bool bAllUsed = true;
    bool* p = pUsed;
    for (unsigned int i = 0; i < m_count; ++i, ++p) {
        bAllUsed = bAllUsed && *p;
    }
    if (bAllUsed) {
        if (pUsed) {
            for (unsigned int i = 0; i < m_count; ++i, ++pUsed) {
                *pUsed = false;
            }
        }
    }
    unsigned short idx = (unsigned short)(rand() % (int)m_count);
    m_curIdx = idx;
    if (m_flags & 2) {
        m_curItem = &m_items[idx];
    }
    if (m_used) {
        m_used[idx] = true;
    }
    return bAllUsed;
}
