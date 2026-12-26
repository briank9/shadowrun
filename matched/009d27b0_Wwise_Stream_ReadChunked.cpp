// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d27b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Skips samples in the pitch step: works out how many samples of the source belong to them and passes over these.
// NAME: Wwise::PitchNode_SkipFrames

struct SrcStream {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual int Vf0C(unsigned int* io_puFrames);
};

struct PitchSub {
    unsigned char pad[0x20];
    void SetRate(float in_fRate);
    void UpdateReq(unsigned int* io_puFrames);
    void Commit(unsigned int* io_puFrames);
};

struct RateInfo {
    unsigned int u00;
    unsigned int u04;
    int i08;
};

struct ChunkStream {
    unsigned char pad00[0x08];
    SrcStream* m_p08;
    PitchSub m_sub0c;
    unsigned short m_w2c;
    unsigned short m_w2e;
    unsigned char pad30[0x38];
    RateInfo* m_p68;
    unsigned int m_u6c;
    bool m_b70;

    int Stream_ReadChunked(unsigned int& io_ruFrames);
};

int ChunkStream::Stream_ReadChunked(unsigned int& io_ruFrames) {
    m_sub0c.SetRate((float)m_p68->i08);
    unsigned int uRemaining = io_ruFrames;
    m_sub0c.UpdateReq(&uRemaining);
    unsigned int uConsumed = 0;
    int eRes = 0x2d;
    while (uRemaining != 0) {
        if (m_w2e == 0 && !m_b70) {
            unsigned int uGot = 0x400;
            int e = m_p08->Vf0C(&uGot);
            if (e != 0x2d) {
                if (e != 0x11) {
                    return e;
                }
                m_b70 = true;
            }
            m_w2e = (unsigned short)uGot;
        }
        unsigned int uCopy = (uRemaining < m_w2e) ? uRemaining : m_w2e;
        uConsumed += uCopy;
        uRemaining -= uCopy;
        m_w2e -= (unsigned short)uCopy;
        if (m_w2e == 0 && m_b70) {
            eRes = 0x11;
            break;
        }
    }
    m_sub0c.Commit(&uConsumed);
    io_ruFrames = uConsumed;
    return eRes;
}
