// STATUS: MATCH
// FUNCTION: 009d2890
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops the pitch step of a voice: gives its input buffer back and clears its state, unless told to keep it, then stops the step before it.
// NAME: Wwise::PitchNode_Stop_009d2890

struct Callback {
    virtual void V0();
    virtual void V4();
    virtual void V8(void** pp);
    virtual void Vc();
    virtual void V10(int mode);
};

struct SubC {
    int x;
    void Reset();
};

struct Voice {
    int pad0[2];
    Callback* m_p8;
    SubC m_c;
    unsigned char pad1[0x18];
    void* m_28;
    short m_2c;
    short m_2e;
    short m_30;
    short m_32;
    int m_34;
    int m_38;
    float m_3c;
    int m_40;
    int m_44;
    unsigned char pad2[0x28];
    bool m_70;

    void Stop(int mode);
};

void Voice::Stop(int mode) {
    if (mode != 2) {
        if (m_28 != 0) {
            m_p8->V8(&m_28);
        }
        m_28 = 0;
        m_2e = 0;
        m_30 = 0;
        m_32 = 0;
        m_34 = 0;
        m_38 = -1;
        m_3c = 1.0f;
        m_40 = -1;
        m_44 = 1;
        m_c.Reset();
    }
    if (!m_70) {
        m_p8->V10(mode);
    }
}
