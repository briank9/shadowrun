// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Chooses the function that mixes two channels into the output, by the number of speakers, and runs it.
// NAME: Wwise::Mixer_SetupStereo
// FUNCTION: 009d05a0
struct Buf {
    unsigned char pad00[4];
    short channels; // +0x04
    short frames;   // +0x06
};

struct Filter {
    Buf* m_pOut;                      // +0x00
    short m_frames;                   // +0x04
    short m_pad6;                     // +0x06
    void (Filter::*m_fn)(Buf* pIn);   // +0x08
    int m_type;                       // +0x0c
    short m_outChannels;              // +0x10

    void HandlerA(Buf* pIn);
    void HandlerB(Buf* pIn);
    void Filter_SetHandlerByType(Buf* pIn, Buf* pOut);
};

void Filter::Filter_SetHandlerByType(Buf* pIn, Buf* pOut) {
    m_pOut = pOut;
    switch (m_type) {
    case 3:
        m_fn = &Filter::HandlerA;
        pOut->channels = 2;
        break;
    case 0x3f:
        m_fn = &Filter::HandlerB;
        pOut->channels = 6;
        break;
    case 0x63f:
        m_fn = &Filter::HandlerB;
        pOut->channels = 8;
        break;
    }
    m_frames = pIn->frames;
    (this->*m_fn)(pIn);
    m_pOut->frames = m_frames;
    m_pOut->channels = m_outChannels;
}
