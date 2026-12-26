// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009f7a10
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Creates the second kind of reverb effect with empty buffers.
// NAME: Wwise::LiteReverb_ctor

struct SubFilter {
    float f00;
    float f04;
    float f08;
    float f0c;
    unsigned int u10;
    unsigned int u14;

    SubFilter() : f00(0.0f), f04(0.0f), f08(0.0f), f0c(0.0f), u10(0), u14(0) {}
};

struct EffectObj {
    virtual void Vf00();

    unsigned int m_u04;
    unsigned int m_u08;
    unsigned int m_u0c;
    unsigned int m_u10;
    unsigned char pad14[0x10];
    unsigned int m_u24;
    unsigned int m_u28;
    unsigned int m_u2c;
    unsigned int m_u30[16];
    unsigned int m_u70;
    unsigned int m_u74;
    unsigned int m_u78;
    SubFilter m_subs[6];

    EffectObj();
};

EffectObj::EffectObj() {
    m_u04 = 0;
    m_u28 = 0;
    m_u24 = 0;
    m_u2c = 0;
    m_u08 = 0;
    m_u0c = 0;
    m_u10 = 0;
    for (int i = 0; i < 16; ++i) {
        m_u30[i] = 0;
    }
    m_u78 = 0;
}
