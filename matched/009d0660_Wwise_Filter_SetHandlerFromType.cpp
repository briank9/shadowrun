// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares a mixing step for stereo or six channels, as the output has them, and carries it out.
// NAME: Wwise::Mixer_SetupByLayout

struct Buf {
    unsigned int pad00;
    unsigned short ch;
    unsigned short frames;
};

struct Filter {
    typedef void (Filter::*Fn)(Buf*);
    Buf* m_pOut;
    unsigned short m_frames;
    unsigned short pad06;
    Fn m_pfn;
    int m_type;
    unsigned short m_outCh;
    unsigned short pad12;

    void ApplyStereo(Buf* pIn);
    void Apply51(Buf* pIn);
    void Filter_SetHandlerFromType(Buf* pIn, Buf* pOut);
};

// FUNCTION: 009d0660
void Filter::Filter_SetHandlerFromType(Buf* pIn, Buf* pOut) {
    m_pOut = pOut;
    switch (m_type) {
    case 3:
        m_pfn = &Filter::ApplyStereo;
        pOut->ch = 2;
        break;
    case 0x3f:
        m_pfn = &Filter::Apply51;
        pOut->ch = 6;
        break;
    }
    m_frames = pIn->frames;
    (this->*m_pfn)(pIn);
    m_pOut->frames = m_frames;
    m_pOut->ch = m_outCh;
}
