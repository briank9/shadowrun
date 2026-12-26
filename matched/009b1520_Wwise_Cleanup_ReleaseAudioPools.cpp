// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties a switch container: its switch values, its playbacks (each is ended first) and all lists.
// NAME: Wwise::SwitchCntr_Term

struct SubAC { void Term(); };
struct SubC0 { void Term(); };
struct SubE0 { void Term(); };
struct Sub120 { void Term(); };

struct ListNode {
    ListNode* pNext;
    int f04;
    int f08;
};

struct List100 {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    void Term();
};

struct AudioMgr {
    char pad00[0xac];
    SubAC m_ac;
    char pad_ac[0x13];
    SubC0 m_c0;
    char pad_c0[0x1f];
    SubE0 m_e0;
    char pad_e0[0x1f];
    List100 m_list100;
    char pad_114[0x0c];
    Sub120 m_120;

    void Helper9b0e40();
    void Helper9af050(int* p);
    void Term();
};

// FUNCTION: 009b1520
void AudioMgr::Term() {
    m_ac.Term();
    Helper9b0e40();
    if (m_list100.m_ulMaxNumListItems > 0) {
        for (ListNode* p = m_list100.m_pFirst; p != 0; p = p->pNext) {
            Helper9af050(&p->f08);
        }
    }
    m_120.Term();
    m_list100.Term();
    m_e0.Term();
    m_c0.Term();
}
