// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00995e90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a number and a mark out of a packed table of a sound bank; returns -1 for an empty entry.
// NAME: Wwise::Bank_GetEntryInfo

struct Entry {
    int a;
    int b;
    int offset;
    int c;
    int d;
    int e;
};

struct Table {
    int f0;
    int f4;
    Entry* m_pEntries;
    int pad[7];
    int m_uBaseOffset;

    void Lookup(int idx, unsigned int& outId, bool& outFlag);
};

void Table::Lookup(int idx, unsigned int& outId, bool& outFlag) {
    outId = 0xFFFFFFFF;
    outFlag = false;
    Entry* pEntry = &m_pEntries[idx];
    if (pEntry->offset != -1) {
        char* p = (char*)m_pEntries + m_uBaseOffset + pEntry->offset;
        outFlag = (*p != 0);
        outId = *(unsigned int*)(p + 1);
    }
}
