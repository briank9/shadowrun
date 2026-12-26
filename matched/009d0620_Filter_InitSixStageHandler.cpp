// STATUS: MATCH
// FUNCTION: 0x009d0620
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares a mixing step for an output with six channels and carries it out.
// NAME: Wwise::Mixer_SetupSixChannels

namespace Wwise {

struct BufRec {
    int f00;
    short f04;
    short f06;
};

struct FilterObj {
    BufRec* m_pOut;
    short m_f04;
    short m_f06;
    void (FilterObj::*m_fn)(BufRec*);
    int m_f0c;
    short m_f10;

    void Process(BufRec* pIn);
    void Filter_InitSixStageHandler(BufRec* pIn, BufRec* pOut);
};

void FilterObj::Filter_InitSixStageHandler(BufRec* pIn, BufRec* pOut) {
    m_pOut = pOut;
    m_fn = &FilterObj::Process;
    pOut->f04 = 6;
    m_f04 = pIn->f06;
    (this->*m_fn)(pIn);
    m_pOut->f06 = m_f04;
    m_pOut->f04 = m_f10;
}

}
