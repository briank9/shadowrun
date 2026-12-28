// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores up to four sound environments with their strengths for a game object; the rest is marked as empty. More than four are refused.
// NAME: Wwise::GameObject_SetEnvironments

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

struct Rec {
    unsigned long a;
    unsigned long b;
    unsigned long c;
};

struct Obj {
    char pad[0x50];
    Rec m_recs[4];

    int CopyRecords(const Rec* pRecs, unsigned long uCount);
};

// FUNCTION: 009bb390
int Obj::CopyRecords(const Rec* pRecs, unsigned long uCount) {
    if (uCount > 4) {
        return 2;
    }
    if (pRecs && uCount) {
        memcpy(m_recs, pRecs, uCount * sizeof(Rec));
    }
    for (int i = uCount; i < 4; ++i) {
        m_recs[i].a = 0xffffffff;
        m_recs[i].b = 0;
        m_recs[i].c = 0;
    }
    return 1;
}
