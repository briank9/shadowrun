// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a sound that others follow; when that fails, tells the monitor.
// NAME: Wwise::Sound_PlayAndContinue_009ab610

struct SrcItem {
    char pad[0xd0];
    unsigned long m_id;
};

struct Helper;
int __cdecl PlayHelper(Helper* pThis, void* pList, SrcItem* p1, unsigned long p2, unsigned long p3, unsigned long p4, unsigned long p5, unsigned long p6, unsigned long p7, bool bFlag, unsigned long p9);
void __cdecl PostError(int code);

struct Helper {
    char pad[0xac];
    unsigned long m_ac;

    void Notify(int type, unsigned long id, unsigned long p4, unsigned long p5);

    int Play(SrcItem* p1, unsigned long p2, unsigned long p3, unsigned long p4, unsigned long p5, unsigned long p6, unsigned long p7, bool bFlag, unsigned long p9);
};

// FUNCTION: 009ab610
int Helper::Play(SrcItem* p1, unsigned long p2, unsigned long p3, unsigned long p4, unsigned long p5, unsigned long p6, unsigned long p7, bool bFlag, unsigned long p9) {
    int res = PlayHelper(this, &m_ac, p1, p2, p3, p4, p5, p6, p7, bFlag, p9);
    if (res != 1) {
        if (bFlag) {
            Notify(0x13, p1->m_id, p4, p5);
        } else {
            Notify(8, p1->m_id, p4, p5);
        }
        if (res != 3) {
            PostError(0x13);
        }
    }
    return res;
}
