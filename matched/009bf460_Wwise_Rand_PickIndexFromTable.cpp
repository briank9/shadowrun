// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    __declspec(dllimport) int __cdecl rand(void);
}

struct Entry {
    unsigned long a;
    unsigned long b;
};

struct RandTable {
    unsigned long pad0;
    unsigned long pad4;
    Entry* m_pEntries;
    unsigned char* m_pUsed;
    Entry* m_pCurrent;
    unsigned short m_uCurrentIdx;
    unsigned short m_uCount;
    unsigned long pad18;
    unsigned char m_flags;

    bool PickIndex();
};

// FUNCTION: 009bf460
bool RandTable::PickIndex() {
    bool bAllUsed = true;
    unsigned char* pUsed = m_pUsed;
    for (unsigned long i = 0; i < m_uCount; ++i) {
        bAllUsed = bAllUsed && (pUsed[i] != 0);
    }
    if (bAllUsed && pUsed) {
        for (unsigned long i = 0; i < m_uCount; ++i) {
            pUsed[i] = 0;
        }
    }
    unsigned short idx = (unsigned short)(rand() % m_uCount);
    m_uCurrentIdx = idx;
    if (m_flags & 2) {
        m_pCurrent = &m_pEntries[idx];
    }
    if (m_pUsed) {
        m_pUsed[idx] = 1;
    }
    return bAllUsed;
}
