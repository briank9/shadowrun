// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Chooses the function that mixes one channel (the LFE) into the output, by the number of speakers, and runs it.
// NAME: Wwise::Mixer_SetupMono
// COMPILER: 1310
// FUNCTION: 009d0520 ?SetupCallbacks@Decoder@@QAEXPAUFmt@@PAUOut@@@Z
struct Fmt {
    short pad00[3];
    short channels;
};

struct Out {
    short pad00[2];
    short ch;
    short sampleRate;
};

struct Decoder {
    typedef void (Decoder::*FilterFn)(Fmt* fmt);
    Out* m_out;
    short m_rate;
    short pad06;
    FilterFn m_fn;
    long m_type;
    short m_ch;
    void Filter2(Fmt* fmt);
    void FilterN(Fmt* fmt);
    void SetupCallbacks(Fmt* fmt, Out* out);
};

void Decoder::SetupCallbacks(Fmt* fmt, Out* out) {
    m_out = out;
    switch (m_type) {
    case 3:
        m_fn = &Decoder::Filter2;
        out->ch = 2;
        break;
    case 0x3f:
        m_fn = &Decoder::FilterN;
        out->ch = 6;
        break;
    case 0x63f:
        m_fn = &Decoder::FilterN;
        out->ch = 8;
        break;
    }
    m_rate = fmt->channels;
    (this->*m_fn)(fmt);
    m_out->sampleRate = m_rate;
    m_out->ch = m_ch;
}
