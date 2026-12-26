// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ae3b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds an entry of the playlist by number and, when wanted, marks it and updates the container.
// NAME: Wwise::RanSeqCntr_SetEntryFlag

struct ISub {
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2();
    virtual void Vf3(); virtual void Vf4(); virtual void Vf5();
    virtual void Vf6(); virtual void Vf7(); virtual void Vf8();
    virtual bool GetVal(unsigned int id, unsigned int* outVal);
    virtual void SetVal(unsigned int val, bool bFlag);
};

struct Obj {
    char pad1[0xac];
    ISub* m_pSub;
    char pad2[0x34];
    unsigned int m_bf0 : 6;
    unsigned int m_bf6 : 3;
    unsigned char m_flag0 : 1;

    void Helper();
    void FUN_009ae3b0(unsigned int id, bool bFlag);
};

void Obj::FUN_009ae3b0(unsigned int id, bool bFlag) {
    unsigned int val = 0;
    if (m_bf6 == 0 && m_pSub->GetVal(id, &val)) {
        ISub* p = m_pSub;
        if (bFlag) {
            p->SetVal(val, bFlag);
            m_flag0 = 1;
            Helper();
        }
    }
}
