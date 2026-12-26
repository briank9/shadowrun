// STATUS: MATCH
// FUNCTION: 0x009ac040
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out which sound a sequence container will play next for a game object, without moving on.
// NAME: Wwise::RanSeqCntr_PeekSequencePosition

struct SubList { virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual unsigned int Length(); };
struct StepItem { unsigned int u00; unsigned char b04; short s06; };
struct StepMap { StepItem** Find(unsigned int in_key); };
struct RanSeqCntr {
    unsigned char pad00[0xAC];
    SubList* m_pAc;
    StepMap m_mapB0;
    unsigned char padB4[0x1C];
    StepItem* m_pD0;
    unsigned char padD4[0x10];
    unsigned int m_uE4;
    unsigned char m_bBit0 : 1; unsigned char m_bBit1 : 1; unsigned char m_bBit2 : 1; unsigned char m_bBit3 : 1; unsigned char m_bBit4 : 1;
    short Class_ComputeStepIndex(unsigned int in_param);
};
short RanSeqCntr::Class_ComputeStepIndex(unsigned int in_param) {
    short sRet = 0;
    if ((m_uE4 & 0x1c0) == 0x40 && m_pAc->Length() > 1) {
        StepItem* pItem = 0; if (!m_bBit3) { if (!m_bBit4) { StepItem** pp = m_mapB0.Find(in_param); if (pp) pItem = *pp; } else { if (m_pD0) pItem = m_pD0; } } else { if (m_pD0) pItem = m_pD0; } if (pItem) {
            if (pItem->b04) {
                short sCur = pItem->s06; if (sCur >= (short)(m_pAc->Length() - 1)) { if (m_bBit2) sRet = sCur - 1; } else sRet = sCur + 1;
            } else {
                sRet = pItem->s06 - 1; if (pItem->s06 <= 0) sRet = 1;
            }
        }
    }
    return sRet;
}
