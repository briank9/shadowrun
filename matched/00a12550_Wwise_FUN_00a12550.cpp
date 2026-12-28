// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets the settings of the limiter to their usual values, or takes them from a given block.
// NAME: Wwise::PeakLimiterParams_Init_00a12550
// FUNCTION: 00a12550
struct Effect {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual int v10(void* pData, unsigned long uSize);
    virtual void v14();
    virtual void v18();

    unsigned char pad04[0x18];
    float m_f1c; // +0x1c
    float m_f20; // +0x20
    float m_f24; // +0x24
    float m_f28; // +0x28
    float m_f2c; // +0x2c
    bool m_b30;  // +0x30
    bool m_b31;  // +0x31

    int Wwise_FUN_00a12550(void* pAlloc, void* pData, unsigned long uSize);
};

int Effect::Wwise_FUN_00a12550(void* pAlloc, void* pData, unsigned long uSize) {
    if (uSize == 0) {
        v14();
        m_f1c = 1.0f;
        m_f20 = 2.0f;
        m_f24 = 3.0f;
        m_f28 = 4.0f;
        m_f2c = 0.0f;
        m_b30 = true;
        m_b31 = true;
        v18();
        return 1;
    }
    return v10(pData, uSize);
}
