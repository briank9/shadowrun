// STATUS: 30.6%
// FUNCTION: 0x009ac040
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7

struct SubList {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual unsigned int Vf0C();
};

struct StepItem {
    unsigned int u00;
    unsigned char b04;
    unsigned char pad05;
    short s06;
};

struct StepMap {
    StepItem** Find(unsigned int in_key);
};

struct RanSeqCntr {
    unsigned char pad00[0xAC];
    SubList* m_pAc;
    StepMap m_mapB0;
    unsigned char padB4[0x1C];
    StepItem* m_pD0;
    unsigned char padD4[0x10];
    unsigned int m_uE4;
    unsigned char m_bBit0 : 1;
    unsigned char m_bBit1 : 1;
    unsigned char m_bBit2 : 1;
    unsigned char m_bBit3 : 1;
    unsigned char m_bBit4 : 1;

    short Class_ComputeStepIndex(unsigned int in_param);
};

short RanSeqCntr::Class_ComputeStepIndex(unsigned int in_param) {
    short sRet = 0;
    if (((m_uE4 & 0x1c0) == 0x40) && (m_pAc->Vf0C() > 1)) {
        StepItem* pItem = 0;
        if (!m_bBit3 && !m_bBit4) {
            StepItem** ppItem = m_mapB0.Find(in_param);
            if (ppItem) {
                pItem = *ppItem;
            }
        } else {
            pItem = m_pD0;
        }
        if (pItem != 0) {
            if (pItem->b04) {
                short sCur = pItem->s06;
                if (sCur >= (short)(m_pAc->Vf0C() - 1)) {
                    if (m_bBit2) {
                        sRet = sCur - 1;
                    }
                } else {
                    sRet = sCur + 1;
                }
            } else {
                sRet = pItem->s06 - 1;
                if (pItem->s06 <= 0) {
                    sRet = 1;
                }
            }
        }
    }
    return sRet;
}
